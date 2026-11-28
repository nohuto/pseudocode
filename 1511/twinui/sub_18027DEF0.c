/*
 * XREFs of sub_18027DEF0 @ 0x18027DEF0
 * Callers:
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_18027DEF0(_QWORD *a1, __int128 *a2, LONG *a3)
{
  __int128 v3; // xmm0
  int v5; // eax
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  propvarIn.vt = 0;
  v8 = v3;
  v5 = *((_DWORD *)a2 + 4);
  *a3 = 0;
  v9 = v5;
  v6 = sub_18004D9F0(a1, (__int64)&v8, &propvarIn);
  if ( v6 >= 0 )
  {
    *a3 = 0;
    if ( propvarIn.vt )
      v6 = PropVariantToInt32(&propvarIn, a3);
    else
      v6 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v6;
}
