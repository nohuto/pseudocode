/*
 * XREFs of sub_1801E28B0 @ 0x1801E28B0
 * Callers:
 *     sub_180225134 @ 0x180225134 (sub_180225134.c)
 *     sub_1805A03F0 @ 0x1805A03F0 (sub_1805A03F0.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_1801E28B0(_QWORD *a1, __int128 *a2, FILETIME *a3)
{
  __int128 v3; // xmm0
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  propvar.vt = 0;
  v7 = v3;
  v8 = *((_DWORD *)a2 + 4);
  v5 = sub_18004D9F0(a1, (__int64)&v7, &propvar);
  if ( v5 >= 0 )
    v5 = PropVariantToFileTime(&propvar, 0, a3);
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
