/*
 * XREFs of ??$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVRecentAppsCache@Discover@PenWorkspace@@@Z @ 0x1801A0464
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x180190F0C (--$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorksp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ @ 0x1800FF7D8 (--0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@RecentAppsCache@Discover@PenWorkspace@@QEAAJXZ @ 0x180100854 (-RuntimeClassInitialize@RecentAppsCache@Discover@PenWorkspace@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::RecentAppsCache,PenWorkspace::Discover::RecentAppsCache>(
        SizeConversionViewInfo **a1)
{
  PenWorkspace::Discover::RecentAppsCache *v2; // rax
  SizeConversionViewInfo *v3; // rdi
  int v4; // ebx
  SizeConversionViewInfo *v6; // [rsp+50h] [rbp+8h] BYREF
  PenWorkspace::Discover::RecentAppsCache *v7; // [rsp+58h] [rbp+10h]
  PenWorkspace::Discover::RecentAppsCache *v8; // [rsp+60h] [rbp+18h]
  PenWorkspace::Discover::RecentAppsCache *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (PenWorkspace::Discover::RecentAppsCache *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    v3 = PenWorkspace::Discover::RecentAppsCache::RecentAppsCache(v2);
    v6 = v3;
    v7 = 0LL;
    v4 = PenWorkspace::Discover::RecentAppsCache::RuntimeClassInitialize((BYTE **)v3);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v6);
  return (unsigned int)v4;
}
