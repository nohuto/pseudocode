/*
 * XREFs of ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803D5284
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803D49B4 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803D5654 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803D5988 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CObservableItem::_ParsePropertyNameAndParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v6; // ebx
  unsigned __int16 *v7; // rsi
  unsigned __int16 *v8; // rdi
  PWSTR v9; // rax
  int v10; // eax
  PCWSTR pszFirst; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0LL;
  pszFirst = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)&pszFirst,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v7 = (unsigned __int16 *)pszFirst;
    v15 = 0LL;
    v8 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v9 = StrStrIW(pszFirst, L":");
    if ( v9 )
    {
      *v9 = 0;
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v15,
              (__int64)(v9 + 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v15;
      v6 = v10;
    }
    v14 = -1LL;
    v13 = -1LL;
    if ( v6 >= 0 )
    {
      *a3 = v7;
      *a4 = v8;
      pszFirst = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFirst);
  return (unsigned int)v6;
}
