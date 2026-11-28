/*
 * XREFs of sub_180098300 @ 0x180098300
 * Callers:
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_18015DF70 @ 0x18015DF70 (sub_18015DF70.c)
 * Callees:
 *     sub_180020AC0 @ 0x180020AC0 (sub_180020AC0.c)
 *     sub_180020C10 @ 0x180020C10 (sub_180020C10.c)
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098300(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  __int64 v5; // r14

  v2 = _InterlockedDecrement(a1 + 9);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 32LL);
    if ( v4 == sub_1800E8730 )
    {
      sub_1800E8768(a1);
      operator delete((void *)a1);
    }
    else
    {
      if ( v4 == sub_180124050 )
      {
        *((_DWORD *)a1 + 9) = -1073741823;
        v5 = *((_QWORD *)a1 + 3);
        if ( v5 )
        {
          *((_QWORD *)a1 + 3) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        operator delete((void *)a1);
        goto LABEL_6;
      }
      if ( (char *)v4 != (char *)sub_180020AC0 )
      {
        if ( (char *)v4 == (char *)sub_180020C10 )
        {
          sub_180020C10(a1, 1);
          goto LABEL_6;
        }
        if ( (char *)v4 != (char *)sub_180020AC0 )
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v4)(a1, 1LL);
          goto LABEL_6;
        }
      }
      sub_180020AC0((void *)a1, 1);
    }
  }
LABEL_6:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
