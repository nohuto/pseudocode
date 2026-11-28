/*
 * XREFs of ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18021DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x18021B754 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activati_ea_18021B754.c)
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x18021F1CC (-JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18021FA64 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  Windows::ApplicationModel::Contacts::IContact2 *v5; // rax
  IAgileReference *ptr; // rcx
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *hstr; // rcx
  int v13; // edi
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> *p_spContact; // rbx
  Windows::ApplicationModel::Contacts::IContact2 *v16; // [rsp+50h] [rbp-38h] BYREF
  wchar_t *v17; // [rsp+58h] [rbp-30h] BYREF
  wchar_t *v18; // [rsp+60h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(Windows::ApplicationModel::Contacts::IContact2 **)&this->gap20;
  spActivatedEventArgs.ptr_ = 0LL;
  ptr = this->_gpContactPreferenceManager._spAgileReference.ptr_;
  v16 = v5;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)ptr, 0LL);
  hstr = this->_strControlId.hstr_;
  v17 = StringRawBuffer;
  v18 = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> >)&spActivatedEventArgs,
          (const wchar_t **)&v18,
          (const wchar_t **)&v17,
          &v16);
  if ( v13 >= 0 )
  {
    p_spContact = &this->_spContact;
    if ( !this->_spContact.ptr_ )
    {
      WindowsDeleteString((HSTRING)p_spContact->ptr_);
      p_spContact->ptr_ = 0LL;
      v13 = JoinActionAndServiceId(
              *(HSTRING__ **)&this->gap40,
              this->_strControlId.hstr_,
              (HSTRING__ **)&this->_spContact);
    }
    if ( v13 >= 0 )
      v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              (Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)((char *)this - 40),
              spActivatedEventArgs.ptr_,
              (HSTRING__ *)p_spContact->ptr_,
              AVSP_USE_MORE,
              ullSourceHwnd,
              activationSource,
              hstrSourceAppUserModelId,
              ullSearchResultsHwnd,
              0LL);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  return (unsigned int)v13;
}
