/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18003D714
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800CD1A0 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18003E078 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance(
        void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance, &SRWLock);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v0 = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)operator new(
                                                                         0x70uLL,
                                                                         (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v0 )
    {
      *(_QWORD *)v0 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
      *((_QWORD *)v0 + 1) = 0LL;
      *((_QWORD *)v0 + 2) = 0LL;
      *((_QWORD *)v0 + 3) = 0LL;
      *((_QWORD *)v0 + 4) = 0LL;
      *((_QWORD *)v0 + 5) = 0LL;
      *((_QWORD *)v0 + 6) = 0LL;
      *((_QWORD *)v0 + 7) = 0LL;
      *((_QWORD *)v0 + 8) = 0LL;
      *((_QWORD *)v0 + 9) = 0LL;
      *((_DWORD *)v0 + 21) = -1;
      *((_WORD *)v0 + 40) = 0;
      *((_DWORD *)v0 + 22) = 150;
      *((_QWORD *)v0 + 12) = 0LL;
      *((_WORD *)v0 + 52) = 0;
    }
    else
    {
      v0 = 0LL;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = v0;
    if ( v0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(v0, 0);
      v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v0;
}
