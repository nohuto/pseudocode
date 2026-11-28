/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1803A4240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1803A43F8 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180490FA8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

_BOOL8 __fastcall CSearchServicesProvider::DoesClientImplementContract(CSearchServicesProvider *this)
{
  bool v1; // bl
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> sper; // [rsp+58h] [rbp+18h] BYREF

  v1 = 0;
  if ( CallerIdentity::GetCallingProcessType((PROCESS_UICONTEXT *)&sper) < 0 || LODWORD(sper.ptr_) != 2 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData) >= 0 )
    {
      sper.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sper);
      v1 = s_GetExtensionRegistrationByAppId(spszAppId._pszStringData, &sper.ptr_) < 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sper);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return v1;
}
