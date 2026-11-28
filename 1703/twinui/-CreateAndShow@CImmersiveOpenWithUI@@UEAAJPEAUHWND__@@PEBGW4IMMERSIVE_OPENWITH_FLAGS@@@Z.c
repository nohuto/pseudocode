/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180293B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802968A0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::CreateAndShow(
        CImmersiveOpenWithUI *this,
        HWND__ *hwndOwner,
        const wchar_t *pszFileName,
        IMMERSIVE_OPENWITH_FLAGS flags)
{
  Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> *p_spSourceAppUserModelId; // rsi
  Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> *v6; // rcx
  HRESULT result; // eax

  p_spSourceAppUserModelId = &this->_spSourceAppUserModelId;
  v6 = &this->_spSourceAppUserModelId;
  if ( (flags & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v6);
    result = SHCreateItemFromParsingName(
               pszFileName,
               0LL,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&p_spSourceAppUserModelId->ptr_);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v6);
    result = SHSimpleItemFromAttributes(
               pszFileName,
               0x80u,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&p_spSourceAppUserModelId->ptr_);
  }
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTargetViewSizePreference);
    result = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)p_spSourceAppUserModelId->ptr_,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&this->_spTargetViewSizePreference.ptr_);
    if ( result >= 0 )
    {
      *(_QWORD *)&this->gap20 = hwndOwner;
      LODWORD(this->_spszDefaultProgId._cchStringData) = flags;
      return CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)((char *)this - 16));
    }
  }
  return result;
}
