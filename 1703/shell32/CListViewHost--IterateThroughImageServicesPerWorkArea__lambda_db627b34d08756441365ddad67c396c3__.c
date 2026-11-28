/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___ @ 0x1800C66AC
 * Callers:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9D08 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_db627b34d08756441365ddad67c396c3_::operator() @ 0x1800C5478 (_lambda_db627b34d08756441365ddad67c396c3_--operator().c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___(
        CListViewHost *this,
        CListViewHost **a2)
{
  __int64 *v2; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v10; // r14
  void *v11; // r14
  unsigned __int64 v12; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  void *v18; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = (__int64 *)*((_QWORD *)this + 114);
  if ( !v2 || !*((_QWORD *)this + 112) )
    return 0LL;
  v6 = lambda_db627b34d08756441365ddad67c396c3_::operator()(a2, (__int64)a2, v2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v8, 0LL);
    v18 = 0LL;
    lpMem = 0LL;
    v16 = 0LL;
    v17 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, (unsigned __int64 *)&v18, &v16);
    if ( v17 )
    {
      v10 = v16;
      if ( v16 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v10;
      }
    }
    v7 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v11 = v18;
        v12 = 0LL;
        if ( v18 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v12,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v18);
            v7 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v15 = 3823LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_db627b34d08756441365ddad67c396c3_::operator()(a2, v14, (__int64 *)v18);
            v7 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( ++v12 >= (unsigned __int64)v11 )
              goto LABEL_15;
          }
          v15 = 3825LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v15,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ImageManagerForWorkArea);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          goto LABEL_19;
        }
LABEL_15:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xEEA,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v7 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xEE1,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
