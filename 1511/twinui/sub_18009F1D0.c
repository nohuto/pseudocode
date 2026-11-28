/*
 * XREFs of sub_18009F1D0 @ 0x18009F1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F1D0(__int64 a1, char a2)
{
  __int64 v4; // rsi

  sub_180118120(a1 + 40);
  *(_DWORD *)(a1 + 36) = -1073741823;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
