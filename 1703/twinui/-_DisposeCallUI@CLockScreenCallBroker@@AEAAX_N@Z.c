/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802FDA04
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802FD238 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, bool fInvokeEndRequestedEvent)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_spCallUIPriv; // rsi
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v4; // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v5; // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v6; // rbx
  signed int Error; // edi
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v8; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME ftDue; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+50h] [rbp+18h] BYREF

  p_spCallUIPriv = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCallUIPriv;
  if ( this->_spCallUIPriv.ptr_ )
  {
    if ( fInvokeEndRequestedEvent && !this->_fEndRequestedEventInvoked )
    {
      GetSystemTimeAsFileTime(&ftDue);
      ((void (__fastcall *)(ITaskService *, unsigned __int64))p_spCallUIPriv->ptr_->Invoke)(
        p_spCallUIPriv->ptr_,
        ftDue.dwLowDateTime + ((unsigned __int64)ftDue.dwHighDateTime << 32));
    }
    ((void (__fastcall *)(ITaskService *))p_spCallUIPriv->ptr_->GetFolder)(p_spCallUIPriv->ptr_);
    v4 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(8uLL, &std::nothrow);
    if ( v4 )
    {
      Microsoft::WRL::WeakRef::WeakRef(v4);
      v6 = v5;
    }
    else
    {
      v6 = 0LL;
    }
    Error = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      arg2 = p_spCallUIPriv->ptr_;
      ftDue.dwLowDateTime = 2;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v6);
      v8.ptr_ = v6->ptr_;
      if ( v6->ptr_ )
      {
        v6->ptr_ = 0LL;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>))v8.ptr_->Release)(v8);
      }
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)v6,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                &arg2,
                (MARSHAL_KIND *)&ftDue);
      if ( Error < 0 )
        goto LABEL_16;
      ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v6, 0LL);
      if ( ThreadpoolTimer )
      {
        ftDue.dwHighDateTime = -1;
        ftDue.dwLowDateTime = -300000000;
        SetThreadpoolTimer(ThreadpoolTimer, &ftDue, 0, 0);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    if ( Error >= 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spCallUIPriv);
      goto LABEL_20;
    }
LABEL_16:
    if ( v6 )
      CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v6, 1);
    ((void (__fastcall *)(ITaskService *))p_spCallUIPriv->ptr_->GetRunningTasks)(p_spCallUIPriv->ptr_);
    goto LABEL_19;
  }
LABEL_20:
  this->_fEndRequestedEventInvoked = 0;
}
