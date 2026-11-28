/*
 * XREFs of ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1803F82B8
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1803F871C (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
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
  if ( *((_DWORD *)this + 84) == 1 )
  {
    v4 = 3;
    HIDWORD(v15) = 3;
  }
  if ( *((int *)this + 85) >= 0 )
  {
    v4 |= 4u;
    HIDWORD(v15) = v4;
  }
  if ( *((int *)this + 86) >= 0 )
  {
    v4 |= 8u;
    HIDWORD(v15) = v4;
  }
  if ( *((int *)this + 88) >= 0 )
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
        v6 = *((_DWORD *)this + 85);
        v7 = FLOAT_3_4028235e38;
        if ( v6 <= 0 )
          v8 = FLOAT_3_4028235e38;
        else
          v8 = (float)v6;
        v9 = *((_DWORD *)this + 86);
        *(float *)&v16[1] = v8;
        v16[2] = 1;
        if ( v9 <= 0 )
          v10 = FLOAT_3_4028235e38;
        else
          v10 = (float)v9;
        v11 = *((_DWORD *)this + 87);
        *(float *)&v16[3] = v10;
        v16[4] = 2;
        if ( v11 <= 0 )
          v12 = FLOAT_3_4028235e38;
        else
          v12 = (float)v11;
        v13 = *((_DWORD *)this + 88);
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
