/*
 * XREFs of sub_180456D50 @ 0x180456D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045BF78 @ 0x18045BF78 (sub_18045BF78.c)
 *     sub_18045C238 @ 0x18045C238 (sub_18045C238.c)
 */

__int64 __fastcall sub_180456D50(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rax

  v3 = a1 - 216;
  sub_18045C238(a1 - 216);
  if ( a2 >= 0 )
  {
    v7 = *(_QWORD *)(a1 - 184);
    *(_DWORD *)(a1 + 1064) = 1;
    (*(void (__fastcall **)(__int64))(v7 + 24))(a1 - 184);
  }
  else
  {
    *(_DWORD *)(a1 + 1064) = 0;
    sub_18045BF78(v3, (unsigned int)a2, a3);
  }
  return 0LL;
}
