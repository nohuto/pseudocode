/*
 * XREFs of sub_18032F074 @ 0x18032F074
 * Callers:
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_18032402C @ 0x18032402C (sub_18032402C.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 */

__int64 __fastcall sub_18032F074(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v6 = sub_1802EE768(a1 + 216, (__int64)&v10, &v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147319765 )
    {
      v7 = sub_180331C04(a1, a2, a3);
      if ( v7 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 584) )
          sub_180332B3C(a1, 0LL);
      }
    }
  }
  else
  {
    *a3 = v9;
  }
  return (unsigned int)v7;
}
