/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180030110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180030088 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1800302F8 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CSearchServicesProvider::DoesClientImplementContract(
        CSearchServicesProvider *this,
        enum PROCESS_UICONTEXT *a2)
{
  bool v2; // di
  unsigned int v3; // ebx
  unsigned __int16 **v4; // rdx
  PCWSTR pszItem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  struct Windows::Foundation::IExtensionRegistration *v9; // [rsp+58h] [rbp+18h] BYREF

  v2 = 1;
  v3 = 0;
  if ( (int)CallerIdentity::GetCallingProcessType((CallerIdentity *)&v9, a2) < 0 || (_DWORD)v9 != 2 )
  {
    pszItem = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v4) >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v2 = (int)s_GetExtensionRegistrationByAppId(pszItem, &v9) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
    if ( !v2 )
      return 1;
  }
  return v3;
}
