/*
 * XREFs of ?_Tidy@?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180003750
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002BF0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::BlackBox::TimerEventData_std::allocator_Microsoft::Diagnostics::BlackBox::TimerEventData___::vector_Microsoft::Diagnostics::BlackBox::TimerEventData_std::allocator_Microsoft::Diagnostics::BlackBox::TimerEventData____::_1_::catch$47 @ 0x180027C00 (_std--vector_Microsoft--Diagnostics--BlackBox--TimerEventData_std--allocator_Microsoft--Diagnost.c)
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002A88C (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180005FB0 (--3@YAXPEAX@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::_Tidy(void **a1)
{
  char *v1; // rdi
  char *v3; // rsi
  _QWORD *v4; // rbx
  void *v5; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // rax

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    if ( v1 != v3 )
    {
      v4 = v1 + 32;
      do
      {
        if ( *v4 >= 8uLL )
          std::_Deallocate((void *)*(v4 - 3), *v4 + 1LL, 2uLL);
        *(v4 - 1) = 0LL;
        v1 += 40;
        *v4 = 7LL;
        *((_WORD *)v4 - 12) = 0;
        v4 += 5;
      }
      while ( v1 != v3 );
    }
    v5 = *a1;
    v6 = (_BYTE *)a1[2] - (_BYTE *)*a1;
    if ( (unsigned __int64)(v6 / 40) <= 0x666666666666666LL )
    {
      if ( (unsigned __int64)(40 * (v6 / 40)) < 0x1000 )
      {
LABEL_9:
        operator delete(v5);
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
        return;
      }
      if ( ((unsigned __int8)v5 & 0x1F) == 0 )
      {
        v7 = *((_QWORD *)v5 - 1);
        if ( v7 < (unsigned __int64)v5 && (unsigned __int64)v5 - v7 - 8 <= 0x1F )
        {
          v5 = (void *)*((_QWORD *)v5 - 1);
          goto LABEL_9;
        }
      }
    }
    _o__invalid_parameter_noinfo_noreturn(v6);
    JUMPOUT(0x180003835LL);
  }
}
