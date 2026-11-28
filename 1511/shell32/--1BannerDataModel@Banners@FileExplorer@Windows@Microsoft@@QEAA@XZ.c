/*
 * XREFs of ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800C494C
 * Callers:
 *     j_??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180187E60 (j_--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z @ 0x1805D00B8 (--_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rbx
  _QWORD *i; // rcx
  __int64 v4; // rdx

  v1 = qword_18070C778;
  v2 = 0LL;
  for ( i = qword_18070C770; v2 < v1; ++v2 )
  {
    v4 = i[v2];
    if ( v4 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerData::`scalar deleting destructor'(
        (Microsoft::Windows::FileExplorer::Banners::BannerData *)i[v2],
        v4);
      v1 = qword_18070C778;
      i = qword_18070C770;
    }
  }
  if ( i )
  {
    CoTaskMemFree(i);
    qword_18070C770 = 0LL;
  }
  qword_18070C778 = 0LL;
  qword_18070C788 = 0LL;
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&qword_18070C770);
}
