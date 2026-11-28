/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18021DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x18021B7A0 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18021FA64 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  Windows::ApplicationModel::Contacts::IContact2 *v5; // rax
  int v10; // ebx
  Windows::ApplicationModel::Contacts::IContact2 *v12; // [rsp+50h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::IContactAddress *hstr; // [rsp+58h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(Windows::ApplicationModel::Contacts::IContact2 **)&this->gap20;
  spActivatedEventArgs.ptr_ = 0LL;
  v12 = v5;
  hstr = (Windows::ApplicationModel::Contacts::IContactAddress *)this->_strServiceId.hstr_;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &spActivatedEventArgs.ptr_,
          &hstr,
          &v12);
  if ( v10 >= 0 )
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
            (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)((char *)this - 40),
            spActivatedEventArgs.ptr_,
            *(HSTRING__ **)&this->gap40,
            AVSP_USE_HALF,
            ullSourceHwnd,
            activationSource,
            hstrSourceAppUserModelId,
            ullSearchResultsHwnd,
            0LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  return (unsigned int)v10;
}
