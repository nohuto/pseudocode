/*
 * XREFs of ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x1804D3EBC
 * Callers:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x1804D3BE4 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAJ_K@Z @ 0x1804D6DE0 (-RemoveAt@-$CTSimpleArray@V-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$d.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1804D3B14 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerData **__fastcall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerData **a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(*a1);
    CZeroInitNew::operator delete(v1);
  }
  return a1;
}
