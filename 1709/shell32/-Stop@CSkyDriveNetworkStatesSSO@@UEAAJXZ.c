/*
 * XREFs of ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x1800B7E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800B7AEC (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B8468 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Stop(CSkyDriveNetworkStatesSSO *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 6) )
  {
    CSkyDriveNetworkStatesSSO::DisableNetworkHandler(this);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
  }
  if ( *((_QWORD *)this + 8) )
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (char *)this + 64,
      0LL);
  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  return 0LL;
}
