/*
 * XREFs of sub_18004DC38 @ 0x18004DC38
 * Callers:
 *     sub_180048F60 @ 0x180048F60 (sub_180048F60.c)
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_180387394 @ 0x180387394 (sub_180387394.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 *     sub_18051F028 @ 0x18051F028 (sub_18051F028.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_1805A0790 @ 0x1805A0790 (sub_1805A0790.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_18004DC38(_QWORD *a1, __int128 *a2, ULONG *a3)
{
  __int128 v4; // xmm0
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = *a2;
  propvarIn.vt = 0;
  v7 = v4;
  v8 = *((_DWORD *)a2 + 4);
  v5 = sub_18004D9F0(a1, (__int64)&v7, &propvarIn);
  if ( v5 >= 0 )
  {
    *a3 = 0;
    if ( propvarIn.vt )
      v5 = PropVariantToUInt32(&propvarIn, a3);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
