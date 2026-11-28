/*
 * XREFs of ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x180190F0C
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180190C8C (--$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0PenWorkspaceDiscoverBroker@@QEAA@XZ @ 0x1800FF28C (--0PenWorkspaceDiscoverBroker@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180190FC4 (-InternalRelease@-$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVRecentAppsCache@Discover@PenWorkspace@@@Z @ 0x1801A0464 (--$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspaceDiscoverBroker,PenWorkspaceDiscoverBroker>(
        SizeConversionViewInfo ***a1)
{
  PenWorkspaceDiscoverBroker *v2; // rax
  SizeConversionViewInfo **v3; // rdi
  int v4; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SizeConversionViewInfo **v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (PenWorkspaceDiscoverBroker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = (SizeConversionViewInfo **)PenWorkspaceDiscoverBroker::PenWorkspaceDiscoverBroker(v2);
    v8 = v3;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v3 + 8);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::RecentAppsCache,PenWorkspace::Discover::RecentAppsCache>(v3 + 8);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        (const char *)(unsigned int)v4);
    else
      v5 = 0;
    if ( v5 >= 0 )
    {
      if ( v3 )
        (*((void (__fastcall **)(SizeConversionViewInfo **))*v3 + 1))(v3);
      *a1 = v3;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::InternalRelease(&v8);
  return (unsigned int)v5;
}
