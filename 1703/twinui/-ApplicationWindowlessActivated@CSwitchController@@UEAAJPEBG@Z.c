/*
 * XREFs of ?ApplicationWindowlessActivated@CSwitchController@@UEAAJPEBG@Z @ 0x18008A410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B5A98 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CSwitchController::ApplicationWindowlessActivated(CSwitchController *this, const wchar_t *pszAppId)
{
  unsigned __int64 *p_celem; // rbx
  unsigned __int64 celem; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSmartRestartAppId; // [rsp+20h] [rbp-28h] BYREF

  p_celem = &this->_rgPublish._celem;
  celem = this->_rgPublish._celem;
  if ( celem )
  {
    memset(&spszSmartRestartAppId, 0, sizeof(spszSmartRestartAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSmartRestartAppId);
    spszSmartRestartAppId._cchStringData = -1LL;
    spszSmartRestartAppId._cchStringDataCapacity = -1LL;
    if ( (*(int (__fastcall **)(unsigned __int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)celem + 32LL))(
           celem,
           &spszSmartRestartAppId) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &spszSmartRestartAppId,
           pszAppId,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_celem);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSmartRestartAppId);
  }
  return 0LL;
}
