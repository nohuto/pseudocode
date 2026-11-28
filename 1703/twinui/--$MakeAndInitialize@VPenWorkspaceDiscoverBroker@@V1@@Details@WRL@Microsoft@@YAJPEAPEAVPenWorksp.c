/*
 * XREFs of ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x1800BA248
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B9FFC (--$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PenWorkspaceDiscoverBroker@@QEAA@XZ @ 0x1800678A0 (--0PenWorkspaceDiscoverBroker@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA2F8 (-InternalRelease@-$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVRecentAppsCache@Discover@PenWorkspace@@@Z @ 0x1800C96CC (--$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspaceDiscoverBroker,PenWorkspaceDiscoverBroker>(
        PenWorkspaceDiscoverBroker **ppvObject)
{
  PenWorkspaceDiscoverBroker *v2; // rax
  PenWorkspaceDiscoverBroker *v3; // rax
  PenWorkspaceDiscoverBroker *v4; // rdi
  HRESULT v5; // eax
  int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<PenWorkspaceDiscoverBroker> allocator; // [rsp+48h] [rbp+10h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (PenWorkspaceDiscoverBroker *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    PenWorkspaceDiscoverBroker::PenWorkspaceDiscoverBroker(v2);
    v4 = v3;
    object.ptr_ = v3;
    allocator.buffer_ = 0LL;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v3->_recentData);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::RecentAppsCache,PenWorkspace::Discover::RecentAppsCache>(&v4->_recentData.ptr_);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14u,
        "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        v5);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      if ( v4 )
        v4->AddRef(v4);
      *ppvObject = v4;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::InternalRelease(&object);
  return (unsigned int)v6;
}
