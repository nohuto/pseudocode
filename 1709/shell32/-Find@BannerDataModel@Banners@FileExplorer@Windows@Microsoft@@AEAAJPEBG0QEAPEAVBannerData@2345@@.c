/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18000A818
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18000A8CC (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D60BC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  RTL_SRWLOCK *v8; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerData **v9; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v8 = (RTL_SRWLOCK *)(((unsigned __int64)this + 96) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 12) != 0));
  if ( !v8 )
  {
    v11 = -2147483638;
    v12 = 792LL;
    goto LABEL_6;
  }
  v9 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)*((_QWORD *)this + 1);
  v10 = &v9[*((_QWORD *)this + 2)];
  while ( v9 != v10 )
  {
    if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
           *v9,
           *((struct ISyncRootManager **)this + 9),
           a2,
           a3) )
    {
      *a4 = *v9;
      break;
    }
    ++v9;
  }
  if ( !*a4 )
  {
    v11 = -2147023728;
    v12 = 802LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v11,
      v14);
    goto LABEL_7;
  }
  v11 = 0;
LABEL_7:
  if ( v8 )
    ReleaseSRWLockShared(v8);
  return v11;
}
