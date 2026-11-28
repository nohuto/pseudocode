/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800
 * Callers:
 *     _lambda_012dca806c683520ab1e095523893416_::operator() @ 0x1800C4F5C (_lambda_012dca806c683520ab1e095523893416_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator() @ 0x1800C5518 (_lambda_d68b70f9fcb412b6e564b17d1fedf5cc_--operator().c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___(
        CListViewHost *this,
        __int64 a2)
{
  __int64 v2; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v9; // r14
  void *v10; // r14
  unsigned __int64 v11; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v14; // rdx
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+30h] [rbp-20h]
  void *v17; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = *((_QWORD *)this + 114);
  if ( !v2 || !*((_QWORD *)this + 112) )
    return 0LL;
  v5 = lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator()(a2, 0LL, v2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v7, 0LL);
    v17 = 0LL;
    lpMem = 0LL;
    v15 = 0LL;
    v16 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, (unsigned __int64 *)&v17, &v15);
    if ( v16 )
    {
      v9 = v15;
      if ( v15 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v9;
      }
    }
    v6 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v10 = v17;
        v11 = 0LL;
        if ( v17 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v11,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v17);
            v6 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v14 = 3823LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator()(a2, v11, (__int64)v17);
            v6 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            if ( ++v11 >= (unsigned __int64)v10 )
              goto LABEL_14;
          }
          v14 = 3825LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v14,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ImageManagerForWorkArea);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          goto LABEL_19;
        }
LABEL_14:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xEEA,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v6 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xEE1,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
