/*
 * XREFs of sub_18042B804 @ 0x18042B804
 * Callers:
 *     sub_18042B140 @ 0x18042B140 (sub_18042B140.c)
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 *     sub_18042B3D8 @ 0x18042B3D8 (sub_18042B3D8.c)
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 * Callees:
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042B804(__int64 a1, IStream *a2, HSTRING *a3)
{
  int v5; // ebx
  PWSTR ppsz; // [rsp+58h] [rbp+20h] BYREF

  ppsz = 0LL;
  CoTaskMemFree(0LL);
  v5 = IStream_ReadStr(a2, &ppsz);
  if ( v5 >= 0 )
  {
    if ( ppsz )
      v5 = sub_180113E64(a3, ppsz);
    else
      v5 = -2147467261;
  }
  CoTaskMemFree(ppsz);
  return (unsigned int)v5;
}
