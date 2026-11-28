/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18023ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802380B8 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x18023BD54 (-JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18023CAD0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rax
  HSTRING__ *hstr; // rcx
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *v12; // rcx
  int v13; // edi
  AgileGitPtr *p_gpContactPreferenceManager; // rbx
  Windows::ApplicationModel::Contacts::IContact2 *arg3; // [rsp+50h] [rbp-38h] BYREF
  wchar_t *arg2; // [rsp+58h] [rbp-30h] BYREF
  wchar_t *arg1; // [rsp+60h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+90h] [rbp+8h] BYREF

  ptr = (Windows::ApplicationModel::Contacts::IContact2 *)this->_spFactory.ptr_;
  spActivatedEventArgs.ptr_ = 0LL;
  hstr = this->_strActionId.hstr_;
  arg3 = ptr;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  v12 = this->_strServiceQualifiedActionId.hstr_;
  arg2 = StringRawBuffer;
  arg1 = (wchar_t *)WindowsGetStringRawBuffer(v12, 0LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &spActivatedEventArgs.ptr_,
          (const wchar_t **)&arg1,
          (const wchar_t **)&arg2,
          &arg3);
  if ( v13 >= 0 )
  {
    p_gpContactPreferenceManager = &this->_gpContactPreferenceManager;
    if ( !this->_gpContactPreferenceManager._spAgileReference.ptr_ )
    {
      WindowsDeleteString((HSTRING)p_gpContactPreferenceManager->_spAgileReference.ptr_);
      p_gpContactPreferenceManager->_spAgileReference.ptr_ = 0LL;
      v13 = JoinActionAndServiceId(
              (HSTRING__ *)this->_gpShellItem._spAgileReference.ptr_,
              this->_strServiceQualifiedActionId.hstr_,
              (HSTRING__ **)&this->_gpContactPreferenceManager);
    }
    if ( v13 >= 0 )
      v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)((char *)this - 24),
              spActivatedEventArgs.ptr_,
              (HSTRING__ *)p_gpContactPreferenceManager->_spAgileReference.ptr_,
              AVSP_USE_HALF,
              ullSourceHwnd,
              activationSource,
              hstrSourceAppUserModelId,
              ullSearchResultsHwnd,
              0LL);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  return (unsigned int)v13;
}
