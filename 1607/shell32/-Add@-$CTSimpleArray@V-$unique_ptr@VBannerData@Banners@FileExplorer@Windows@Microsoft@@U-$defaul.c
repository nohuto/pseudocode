/*
 * XREFs of ?Add@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAJ$$QEAV?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@PEA_K@Z @ 0x18057B5E0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CTSimpleArray<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>,4294967294,CTPolicyCoTaskMem<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>,CSimpleArrayStandardCompareHelper<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>,CSimpleArrayStandardMergeHelper<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>>::Add(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rcx

  result = 0LL;
  v4 = a1[1];
  if ( v4 != a1[3]
    || (result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (__int64)a1,
                   v4 + 1),
        (int)result >= 0) )
  {
    v6 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v6 )
    {
      v7 = *a2;
      *a2 = 0LL;
      *v6 = v7;
    }
  }
  return result;
}
