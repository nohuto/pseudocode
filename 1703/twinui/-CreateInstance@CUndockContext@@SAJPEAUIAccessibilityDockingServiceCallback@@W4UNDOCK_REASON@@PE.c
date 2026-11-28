/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18018E1DC
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x18018FF24 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18018E1BC (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndockContext::CreateInstance(
        IAccessibilityDockingServiceCallback *pCallback,
        UNDOCK_REASON undockReason,
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> **ppUndockContext)
{
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v6; // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v7; // rbx
  __int64 v8; // rcx
  signed int v9; // edi
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v10; // rcx
  MARSHAL_KIND arg3; // [rsp+50h] [rbp+18h] BYREF
  IUnknown *arg2; // [rsp+58h] [rbp+20h] BYREF

  *ppUndockContext = 0LL;
  v6 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(0x10uLL, &std::nothrow);
  v7 = (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef(v6);
    *(_DWORD *)(v8 + 8) = undockReason;
  }
  else
  {
    v7 = 0LL;
  }
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    arg3 = MK_WEAK;
    arg2 = pCallback;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v7);
    v10.ptr_ = v7->ptr_;
    if ( v7->ptr_ )
    {
      v7->ptr_ = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>))v10.ptr_->Release)(v10);
    }
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (CMarshaledInterface::CMarshalStream **)v7,
           &GUID_157733fd_a592_42e5_b594_248468c5a81b,
           &arg2,
           &arg3);
    if ( v9 < 0 )
      CUndockContext::`scalar deleting destructor'((CUndockContext *)v7);
    else
      *ppUndockContext = v7;
  }
  return (unsigned int)v9;
}
