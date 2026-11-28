/*
 * XREFs of sub_1805A6DE0 @ 0x1805A6DE0
 * Callers:
 *     sub_1805A71CC @ 0x1805A71CC (sub_1805A71CC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805A6DE0(_DWORD *a1, __int64 a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // eax
  float v7; // xmm0_4
  float v8; // xmm1_4
  int v9; // eax
  float v10; // xmm1_4
  int v11; // eax
  float v12; // xmm1_4
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h]
  _DWORD v16[8]; // [rsp+30h] [rbp-30h] BYREF

  v15 = 0x100000006LL;
  v4 = 1;
  v14 = 1LL;
  if ( a1[84] == 1 )
  {
    v4 = 3;
    HIDWORD(v15) = 3;
  }
  if ( (int)a1[85] >= 0 )
  {
    v4 |= 4u;
    HIDWORD(v15) = v4;
  }
  if ( (int)a1[86] >= 0 )
  {
    v4 |= 8u;
    HIDWORD(v15) = v4;
  }
  if ( (int)a1[88] >= 0 )
    HIDWORD(v15) = v4 | 0x10;
  result = SetInteractionConfigurationInteractionContext(a2, 2LL, &v14);
  if ( (int)result >= 0 )
  {
    result = SetPropertyInteractionContext(a2, 3LL);
    if ( (int)result >= 0 )
    {
      result = SetPropertyInteractionContext(a2, 1LL);
      if ( (int)result >= 0 )
      {
        v16[0] = 0;
        v6 = a1[85];
        v7 = 3.4028235e38;
        if ( v6 <= 0 )
          v8 = 3.4028235e38;
        else
          v8 = (float)v6;
        v9 = a1[86];
        *(float *)&v16[1] = v8;
        v16[2] = 1;
        if ( v9 <= 0 )
          v10 = 3.4028235e38;
        else
          v10 = (float)v9;
        v11 = a1[87];
        *(float *)&v16[3] = v10;
        v16[4] = 2;
        if ( v11 <= 0 )
          v12 = 3.4028235e38;
        else
          v12 = (float)v11;
        v13 = a1[88];
        *(float *)&v16[5] = v12;
        v16[6] = 3;
        if ( v13 > 0 )
          v7 = (float)v13;
        *(float *)&v16[7] = v7;
        return SetCrossSlideParametersInteractionContext(a2, 4LL, v16);
      }
    }
  }
  return result;
}
