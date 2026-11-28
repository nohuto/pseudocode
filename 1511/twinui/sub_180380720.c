/*
 * XREFs of sub_180380720 @ 0x180380720
 * Callers:
 *     sub_180379878 @ 0x180379878 (sub_180379878.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180380720(__int64 *a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rsi

  v1 = a1[6];
  v2 = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(a1[6]);
  sub_180008184(a1 + 6);
  sub_180008184(a1 + 4);
  a1[8] = 0LL;
  if ( a1[12] )
  {
    do
      CoTaskMemFree(*(LPVOID *)(a1[11] + 8 * v2++));
    while ( v2 < a1[12] );
  }
  sub_1801E312C((__int64)(a1 + 11));
}
