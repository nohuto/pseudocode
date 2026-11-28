/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801A4580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1801AFBEC (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180345CCC (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180490BE0 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804910B0 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int IsHostedWindow; // edi
  char v3; // r14
  const _GUID *v4; // rdx
  Microsoft::WRL::WeakRef *v5; // rax
  Windows::Internal::AsyncWindowOptions *p_options; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v9; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  bool v11; // al
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> fIsHosted; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> spViewInternal; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::WeakRef wpViewInternal; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *ptr; // [rsp+78h] [rbp+48h] BYREF

  if ( IsWindow(*(HWND *)&this->gap40) )
  {
    IsHostedWindow = 0;
    if ( !BYTE4(this->_hwndOwner) )
    {
      v3 = (__int64)this->_hwndOwner & 1;
      if ( ((__int64)this->_hwndOwner & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*(HWND__ **)&this->gap40, (int *)&fIsHosted);
      if ( IsHostedWindow >= 0 )
      {
        if ( LODWORD(fIsHosted.ptr_) )
          IsHostedWindow = -2147467259;
        if ( IsHostedWindow >= 0 )
        {
LABEL_8:
          spViewInternal.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spViewInternal);
          if ( CallerIdentity::GetCoreApplicationViewForWindow(
                 *(HWND__ **)&this->gap40,
                 v4,
                 (void **)&spViewInternal.ptr_) >= 0
            && spViewInternal.ptr_->add_ModeCancelRequested(
                 spViewInternal.ptr_,
                 (Windows::Foundation::IEventHandler<IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._modeCancelEventToken >> 64)),
                 (EventRegistrationToken *)&this->_wpOperation) >= 0 )
          {
            wpViewInternal.ptr_ = 0LL;
            fIsHosted.ptr_ = &wpViewInternal;
            v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&fIsHosted);
            if ( Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                   (CDataTransferBrokerCallbacks *)spViewInternal.ptr_,
                   v5) >= 0 )
            {
              p_options = &this->_options;
              LODWORD(fIsHosted.ptr_) = 2;
              ptr = wpViewInternal.ptr_;
              v7 = *(_QWORD *)&this->_options;
              if ( v7 )
              {
                *(_QWORD *)p_options = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              v8 = *(_QWORD *)p_options;
              if ( *(_QWORD *)p_options )
              {
                *(_QWORD *)p_options = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)&this->_options,
                &GUID_00000037_0000_0000_c000_000000000046,
                &ptr,
                (MARSHAL_KIND *)&fIsHosted);
            }
            v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)wpViewInternal.ptr_;
            if ( wpViewInternal.ptr_ )
            {
              wpViewInternal.ptr_ = 0LL;
              Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))v9->Release;
              if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v9);
              else
                Release(v9);
            }
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*(HWND__ **)&this->gap40)
            || v3 && !(unsigned int)IsImmersiveWindow(*(_QWORD *)&this->gap40) )
          {
            BYTE4(this->_hwndOwner) = !EnableWindow(*(HWND *)&this->gap40, 0);
          }
          else
          {
            v11 = (unsigned int)DisableImmersiveOwner(*(_QWORD *)&this->gap40) != 0;
            BYTE4(this->_hwndOwner) = v11;
            if ( !v11 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spViewInternal);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)IsHostedWindow;
}
