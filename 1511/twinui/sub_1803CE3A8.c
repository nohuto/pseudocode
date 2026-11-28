/*
 * XREFs of sub_1803CE3A8 @ 0x1803CE3A8
 * Callers:
 *     sub_1801FC1A0 @ 0x1801FC1A0 (sub_1801FC1A0.c)
 *     sub_1801FC280 @ 0x1801FC280 (sub_1801FC280.c)
 *     sub_1801FC360 @ 0x1801FC360 (sub_1801FC360.c)
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1801FFAE0 @ 0x1801FFAE0 (sub_1801FFAE0.c)
 *     sub_1801FFB60 @ 0x1801FFB60 (sub_1801FFB60.c)
 *     sub_1801FFBE0 @ 0x1801FFBE0 (sub_1801FFBE0.c)
 *     sub_1802001A4 @ 0x1802001A4 (sub_1802001A4.c)
 *     sub_18020024C @ 0x18020024C (sub_18020024C.c)
 *     sub_1802002F4 @ 0x1802002F4 (sub_1802002F4.c)
 *     sub_1803CD750 @ 0x1803CD750 (sub_1803CD750.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803CE260 @ 0x1803CE260 (sub_1803CE260.c)
 *     sub_1803CE47C @ 0x1803CE47C (sub_1803CE47C.c)
 *     sub_1803D0500 @ 0x1803D0500 (sub_1803D0500.c)
 *     sub_1803D0620 @ 0x1803D0620 (sub_1803D0620.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 *     sub_1803D10D0 @ 0x1803D10D0 (sub_1803D10D0.c)
 *     sub_1803D12FC @ 0x1803D12FC (sub_1803D12FC.c)
 *     sub_1804139A0 @ 0x1804139A0 (sub_1804139A0.c)
 *     sub_180414360 @ 0x180414360 (sub_180414360.c)
 *     sub_180414460 @ 0x180414460 (sub_180414460.c)
 *     sub_180414560 @ 0x180414560 (sub_180414560.c)
 *     sub_180414660 @ 0x180414660 (sub_180414660.c)
 *     sub_180414760 @ 0x180414760 (sub_180414760.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 *     sub_1804200E0 @ 0x1804200E0 (sub_1804200E0.c)
 *     sub_180420160 @ 0x180420160 (sub_180420160.c)
 *     sub_1804201E0 @ 0x1804201E0 (sub_1804201E0.c)
 *     sub_180420260 @ 0x180420260 (sub_180420260.c)
 *     sub_1804202E0 @ 0x1804202E0 (sub_1804202E0.c)
 *     sub_180420C44 @ 0x180420C44 (sub_180420C44.c)
 *     sub_180420CEC @ 0x180420CEC (sub_180420CEC.c)
 *     sub_180420D94 @ 0x180420D94 (sub_180420D94.c)
 *     sub_180420E3C @ 0x180420E3C (sub_180420E3C.c)
 *     sub_180420EE4 @ 0x180420EE4 (sub_180420EE4.c)
 *     sub_1804651A0 @ 0x1804651A0 (sub_1804651A0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_180466E50 @ 0x180466E50 (sub_180466E50.c)
 *     sub_180467420 @ 0x180467420 (sub_180467420.c)
 *     sub_1804FFFC0 @ 0x1804FFFC0 (sub_1804FFFC0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 *     sub_180502650 @ 0x180502650 (sub_180502650.c)
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 *     sub_180502934 @ 0x180502934 (sub_180502934.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803CE3A8(__int64 a1, signed __int32 a2)
{
  signed __int32 v2; // r8d
  signed __int32 v4; // ecx
  bool v6; // zf
  signed __int32 v7; // [rsp+10h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v7 = -2;
  _InterlockedCompareExchange(&v7, v2, -2);
  if ( a2 )
  {
    if ( a2 != 1 && a2 != 2 && a2 != 3 )
    {
      if ( a2 == 4 )
      {
        v4 = v7;
        if ( (unsigned int)(v7 - 1) <= 3 )
          return v4 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), a2, v4);
      }
      return 0;
    }
    v4 = v7;
    v6 = v7 == 0;
  }
  else
  {
    v4 = v7;
    v6 = v7 == -1;
  }
  if ( v6 )
    return v4 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), a2, v4);
  return 0;
}
