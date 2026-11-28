/*
 * XREFs of sub_18020E1EC @ 0x18020E1EC
 * Callers:
 *     sub_18020DFE0 @ 0x18020DFE0 (sub_18020DFE0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020926C @ 0x18020926C (sub_18020926C.c)
 *     sub_180403F9C @ 0x180403F9C (sub_180403F9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020E1EC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int *a5, _BYTE *a6)
{
  int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  char v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v13[1] = -2LL;
  v16 = 0;
  v9 = 0;
  v14 = 0;
  v10 = 0;
  if ( a3 )
  {
    while ( v9 >= 0 )
    {
      sub_18020926C(v13, (__m128i *)(a2 + 16LL * v10), &v14);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v9 = sub_180403F9C(v11, a4, v13[0], &v16);
        v14 = v9;
        if ( v9 >= 0 )
        {
          if ( v16 )
          {
            *a6 = 1;
            *a5 = v10;
            sub_1801F49F0(v13);
            return (unsigned int)v9;
          }
        }
      }
      sub_1801F49F0(v13);
      if ( ++v10 >= a3 )
        return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
