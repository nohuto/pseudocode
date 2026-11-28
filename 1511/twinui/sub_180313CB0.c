/*
 * XREFs of sub_180313CB0 @ 0x180313CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_180317AB0 @ 0x180317AB0 (sub_180317AB0.c)
 */

__int64 __fastcall sub_180313CB0(_BYTE *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1[1339] )
  {
    a1[1338] = 1;
  }
  else if ( !a1[1333] )
  {
    a1[1333] = 1;
    v4 = 0LL;
    v2 = sub_180317AB0(a1 - 8);
    v1 = sub_1802D5824(&v4, v2, 6u, 0LL);
    sub_1801F49F0(&v4);
  }
  return v1;
}
