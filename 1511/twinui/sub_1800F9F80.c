/*
 * XREFs of sub_1800F9F80 @ 0x1800F9F80
 * Callers:
 *     sub_1800F9D30 @ 0x1800F9D30 (sub_1800F9D30.c)
 *     sub_1800FAAF0 @ 0x1800FAAF0 (sub_1800FAAF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9F80(__int64 a1, char a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
