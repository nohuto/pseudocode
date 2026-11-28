/*
 * XREFs of _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800C4008 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORK.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C4198 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_6fb00ddab8fae34bbf59a95e4dd39fbb_::operator() @ 0x1803ACEBC (_lambda_6fb00ddab8fae34bbf59a95e4dd39fbb_--operator().c)
 */

__int64 __fastcall lambda_b9040b4f860c89f38a76563269518c37_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  int WorkAreasWithDPI; // esi
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 *v6; // rax
  int ImageManagerForWorkArea; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagLVWORKAREAWITHDPI *v13; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *a1;
  v11 = v1;
  if ( !*(_QWORD *)(v1 + 912) || !*(_QWORD *)(v1 + 896) )
    return 0LL;
  *(_DWORD *)(v1 + 924) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v1) )
    goto LABEL_13;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0);
  v10 = 0LL;
  lpMem = 0LL;
  v13 = 0LL;
  p_lpMem = &lpMem;
  v14 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI((CListViewHost *)v1, &v10, &v13);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  v4 = -2147024875;
  if ( WorkAreasWithDPI == -2147024875 )
  {
    CZeroInitNew::operator delete(lpMem);
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF30,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v4);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1001,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v4);
    return v4;
  }
  if ( WorkAreasWithDPI < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xEEA,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    CZeroInitNew::operator delete(lpMem);
    v4 = WorkAreasWithDPI;
    goto LABEL_14;
  }
  v5 = 0LL;
  if ( !v10 )
  {
LABEL_12:
    CZeroInitNew::operator delete(lpMem);
LABEL_13:
    v4 = 0;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v16 = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageServices>>(&v16);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                (CListViewHost *)v1,
                                v5,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                (void **)v6);
    v4 = ImageManagerForWorkArea;
    if ( ImageManagerForWorkArea < 0 )
      break;
    ImageManagerForWorkArea = lambda_6fb00ddab8fae34bbf59a95e4dd39fbb_::operator()(&v11, v5, v16);
    v4 = ImageManagerForWorkArea;
    if ( ImageManagerForWorkArea < 0 )
    {
      v9 = 3825LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( ++v5 >= v10 )
      goto LABEL_12;
  }
  v9 = 3823LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ImageManagerForWorkArea);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  CZeroInitNew::operator delete(lpMem);
LABEL_14:
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_15;
  return 0LL;
}
