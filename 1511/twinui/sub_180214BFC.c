/*
 * XREFs of sub_180214BFC @ 0x180214BFC
 * Callers:
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 *     sub_1805478A4 @ 0x1805478A4 (sub_1805478A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214BFC(__int64 a1, __int64 a2, const wchar_t *a3, _DWORD *a4, LPCWCH *a5)
{
  LPCWCH *v8; // rsi
  __int64 v9; // rdx
  int v10; // ebx

  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  sub_180008184((__int64 *)&a5);
  v10 = sub_1805478A4(a3, v9, &a5);
  if ( v10 >= 0 )
    v10 = sub_1802147E4(a1, 1, (__int64)a5, a3, 0LL, a4, v8);
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v10;
}
