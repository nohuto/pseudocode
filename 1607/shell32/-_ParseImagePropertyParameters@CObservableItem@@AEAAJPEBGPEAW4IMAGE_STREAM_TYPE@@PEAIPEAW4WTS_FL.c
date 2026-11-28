/*
 * XREFs of ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x1803FA258
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803FB0B4 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z @ 0x1803FB008 (-_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CObservableItem::_ParseImagePropertyParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        enum IMAGE_STREAM_TYPE *a3,
        unsigned int *a4,
        enum WTS_FLAGS *a5,
        bool *a6,
        unsigned int *a7)
{
  int v7; // ebp
  const unsigned __int16 *NextToken; // rsi
  int v11; // ecx
  const unsigned __int16 *v12; // rax
  const wchar_t *v13; // rax
  const unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rax
  int v16; // eax
  wchar_t *String; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]

  *(_DWORD *)a3 = 0;
  v7 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = WTS_NONE;
  *a6 = 0;
  if ( a2 )
  {
    String = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&String,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      NextToken = _TerminateCurrentAndGetNextToken(String);
      *a4 = _wtoi(String);
      if ( NextToken )
      {
        v11 = *NextToken;
        switch ( v11 )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = WTS_CROPTOSQUARE;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = WTS_WIDETHUMBNAILS;
            break;
        }
        v12 = _TerminateCurrentAndGetNextToken(NextToken);
        if ( v12 )
        {
          *a6 = *v12 == 83;
          v13 = _TerminateCurrentAndGetNextToken(v12);
          v14 = v13;
          if ( v13 )
          {
            *a7 = _wtoi(v13);
            v15 = _TerminateCurrentAndGetNextToken(v14);
            if ( v15 )
            {
              v16 = *v15;
              if ( v16 == 73 )
              {
                *(_DWORD *)a3 = 1;
              }
              else if ( v16 == 84 )
              {
                *(_DWORD *)a3 = 2;
              }
            }
          }
        }
      }
      v20 = -1LL;
      v19 = -1LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String);
  }
  return (unsigned int)v7;
}
