/*
 * XREFs of sub_180557E2C @ 0x180557E2C
 * Callers:
 *     sub_18055808C @ 0x18055808C (sub_18055808C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_180557E2C(_WORD *Src, const ITEMIDLIST *a2, _DWORD *a3, void **a4)
{
  __int64 v5; // rax
  size_t v9; // rsi
  UINT v10; // r14d
  __int64 v11; // rcx
  int v12; // edi

  *a4 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v9 = 2 * v5 + 2;
  v10 = ILGetSize(a2);
  v12 = sub_18011FB90(v11, 64, v10 + v9, a4);
  if ( v12 >= 0 )
  {
    memcpy(*a4, Src, v9);
    memcpy((char *)*a4 + v9, a2, v10);
    *a3 = v9 + v10;
  }
  return (unsigned int)v12;
}
