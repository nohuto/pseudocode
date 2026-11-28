/*
 * XREFs of sub_1804BB2D0 @ 0x1804BB2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804BB898 @ 0x1804BB898 (sub_1804BB898.c)
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 */

__int64 __fastcall sub_1804BB2D0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v5 = sub_1804BB898(v4, a2, &v7);
  if ( v5 >= 0 )
    v5 = sub_1804BE320(a1 + 216, v7);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
