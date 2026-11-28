/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801C6E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1801D1434 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804C5C94 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C7824 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int IsHostedWindow; // esi
  char v3; // r15
  const _GUID *v4; // rdx
  Microsoft::WRL::WeakRef *v5; // rax
  __int64 v6; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  int v9; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> fIsHosted; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> spViewInternal; // [rsp+78h] [rbp+40h] BYREF
  Microsoft::WRL::WeakRef wpViewInternal; // [rsp+80h] [rbp+48h] BYREF
  IUnknown *arg2; // [rsp+88h] [rbp+50h] BYREF

  if ( IsWindow(*(HWND *)&this->gap30) )
  {
    IsHostedWindow = 0;
    if ( !BYTE4(this->_hwndOwner) )
    {
      v3 = (__int64)this->_hwndOwner & 1;
      if ( ((__int64)this->_hwndOwner & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*(HWND__ **)&this->gap30, (int *)&fIsHosted);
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
                 *(HWND__ **)&this->gap30,
                 v4,
                 (void **)&spViewInternal.ptr_) >= 0
            && spViewInternal.ptr_->add_ModeCancelRequested(
                 spViewInternal.ptr_,
                 (Windows::Foundation::IEventHandler<IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._modeCancelEventToken >> 64)),
                 (EventRegistrationToken *)&this->_wpOperation) >= 0 )
          {
            wpViewInternal.ptr_ = 0LL;
            fIsHosted.ptr_ = &wpViewInternal;
            v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&fIsHosted);
            if ( (int)Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
                        (CDataTransferBrokerCallbacks *)spViewInternal.ptr_,
                        v5) >= 0 )
            {
              LODWORD(fIsHosted.ptr_) = 2;
              arg2 = wpViewInternal.ptr_;
              Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_options);
              v6 = *(_QWORD *)&this->_options;
              if ( v6 )
              {
                *(_QWORD *)&this->_options = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
              }
              Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)&this->_options,
                &GUID_00000037_0000_0000_c000_000000000046,
                &arg2,
                (MARSHAL_KIND *)&fIsHosted);
            }
            ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)wpViewInternal.ptr_;
            if ( wpViewInternal.ptr_ )
            {
              wpViewInternal.ptr_ = 0LL;
              Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
              if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
              else
                Release(ptr);
            }
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*(HWND__ **)&this->gap30)
            || v3 && !(unsigned int)IsImmersiveWindow(*(_QWORD *)&this->gap30) )
          {
            BYTE4(this->_hwndOwner) = !EnableWindow(*(HWND *)&this->gap30, 0);
          }
          else
          {
            v9 = DisableImmersiveOwner(*(_QWORD *)&this->gap30);
            BYTE4(this->_hwndOwner) = v9 != 0;
            if ( !v9 )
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
