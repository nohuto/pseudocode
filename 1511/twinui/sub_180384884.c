/*
 * XREFs of sub_180384884 @ 0x180384884
 * Callers:
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_180386CF8 @ 0x180386CF8 (sub_180386CF8.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_180384884(_QWORD *a1, __int128 *a2, __int64 a3, ULONGLONG *a4)
{
  __int128 v4; // xmm0
  int v6; // eax
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  propvarIn.vt = 0;
  v9 = v4;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0LL;
  v10 = v6;
  v7 = sub_18004D9F0(a1, (__int64)&v9, &propvarIn);
  if ( v7 >= 0 )
  {
    *a4 = 0LL;
    if ( propvarIn.vt )
      v7 = PropVariantToUInt64(&propvarIn, a4);
    else
      v7 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  if ( v7 == -2147023728 )
  {
    *a4 = 0LL;
    return 0;
  }
  return (unsigned int)v7;
}
