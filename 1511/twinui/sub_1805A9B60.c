/*
 * XREFs of sub_1805A9B60 @ 0x1805A9B60
 * Callers:
 *     sub_1805A9370 @ 0x1805A9370 (sub_1805A9370.c)
 *     sub_1805A93E0 @ 0x1805A93E0 (sub_1805A93E0.c)
 *     sub_1805A9650 @ 0x1805A9650 (sub_1805A9650.c)
 * Callees:
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 */

__int64 __fastcall sub_1805A9B60(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF
  int v8; // [rsp+5Ch] [rbp+24h]

  v6 = a2;
  v4 = a1 + 40;
  if ( a3 == 1 )
  {
    result = sub_1802F71C4(v4, (__int64)&v6);
    if ( !*(_DWORD *)(a1 + 40) && qword_180762938 == a1 )
      qword_180762938 = 0LL;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    return sub_1805AFB10(v4, a2, &v6, &v7);
  }
  return result;
}
