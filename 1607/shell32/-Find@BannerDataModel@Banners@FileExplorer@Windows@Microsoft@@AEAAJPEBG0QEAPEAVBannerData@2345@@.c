/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18003E138
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18003DE2C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003E558 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18057D304 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  unsigned int v5; // edi
  __int64 v9; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v10; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v11; // r14
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a4 = 0LL;
  v14 = ((unsigned __int64)this + 96) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 12) != 0);
  if ( !v14 )
  {
    v5 = -2147483638;
    v9 = 606LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v5);
    goto LABEL_12;
  }
  v10 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)*((_QWORD *)this + 1);
  v11 = &v10[*((_QWORD *)this + 2)];
  while ( v10 != v11 )
  {
    if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
           *v10,
           *((struct ISyncRootManager **)this + 9),
           a2,
           a3) )
    {
      *a4 = *v10;
      break;
    }
    ++v10;
  }
  if ( !*a4 )
  {
    v5 = -2147023728;
    v9 = 616LL;
    goto LABEL_11;
  }
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  return v5;
}
