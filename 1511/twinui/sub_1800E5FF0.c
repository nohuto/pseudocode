/*
 * XREFs of sub_1800E5FF0 @ 0x1800E5FF0
 * Callers:
 *     sub_1800E5ED0 @ 0x1800E5ED0 (sub_1800E5ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800E5FF0(_QWORD *a1, char a2)
{
  void *v4; // rcx
  __int64 v5; // rdi

  *a1 = off_1805F66F8;
  v4 = (void *)a1[3];
  a1[3] = 0LL;
  CoTaskMemFree(v4);
  v5 = a1[2];
  if ( v5 )
  {
    a1[2] = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 100), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + 48) + 32LL))(v5 + 48, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
