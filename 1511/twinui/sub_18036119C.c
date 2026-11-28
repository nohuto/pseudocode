/*
 * XREFs of sub_18036119C @ 0x18036119C
 * Callers:
 *     sub_1803610D0 @ 0x1803610D0 (sub_1803610D0.c)
 *     sub_18036121C @ 0x18036121C (sub_18036121C.c)
 *     sub_180362B04 @ 0x180362B04 (sub_180362B04.c)
 *     sub_180362C2C @ 0x180362C2C (sub_180362C2C.c)
 *     sub_180362F74 @ 0x180362F74 (sub_180362F74.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18036139C @ 0x18036139C (sub_18036139C.c)
 */

__int64 __fastcall sub_18036119C(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = a1 + 128;
  if ( !*(_QWORD *)(a1 + 128) )
  {
    sub_1800C57DC(a1 + 128);
    *(_QWORD *)(v2 + 8) = -1LL;
    *(_QWORD *)(v2 + 16) = -1LL;
    v4 = *(_QWORD *)(a1 + 48);
    sub_180006B9C(&v4);
    result = sub_18036139C(&v4, v2);
    if ( (int)result < 0 )
      return sub_1800C58B0(v2, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
