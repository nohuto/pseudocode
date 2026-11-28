/*
 * XREFs of ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1805AC25C
 * Callers:
 *     ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1804D6240 (-CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1805ADAD8 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CScreenShooter::GetProtectedContentMessage(unsigned __int16 **a1)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // ebx
  __int64 v5; // r9
  WCHAR *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]
  __int64 v12; // [rsp+58h] [rbp-8h]
  unsigned __int16 v13; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *v14; // [rsp+88h] [rbp+28h] BYREF

  *a1 = 0LL;
  lParam = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
  lParam = 0LL;
  v11 = -1LL;
  v12 = -1LL;
  EnumWindows((WNDENUMPROC)lambda_49b6a7c3fa7178904162f2b80163a136_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( lParam && *(_WORD *)lParam )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &v7,
           (HINSTANCE)&_ImageBase,
           7124LL);
  }
  else
  {
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x1BD5u,
            v2,
            (const unsigned __int16 **)&v14,
            &v13) )
      goto LABEL_7;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v7,
           (__int64)v14,
           v13,
           v5);
  }
  v4 = v3;
LABEL_7:
  if ( v4 >= 0 )
  {
    *a1 = (unsigned __int16 *)v7;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
  return (unsigned int)v4;
}
