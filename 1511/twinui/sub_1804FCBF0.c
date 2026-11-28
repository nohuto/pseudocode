/*
 * XREFs of sub_1804FCBF0 @ 0x1804FCBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 *     sub_1804FC1B8 @ 0x1804FC1B8 (sub_1804FC1B8.c)
 *     sub_1804FC2E8 @ 0x1804FC2E8 (sub_1804FC2E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FCBF0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4[4]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 41) )
  {
    *(_BYTE *)(a1 + 41) = 1;
    sub_1804FC2E8(v4, a1 - 16, a1 - 16);
    sub_18040C754(v3, v4);
    v1 = sub_1804FC1B8();
    sub_1800D9E60(v3);
    sub_1800D9E60(v4);
  }
  return v1;
}
