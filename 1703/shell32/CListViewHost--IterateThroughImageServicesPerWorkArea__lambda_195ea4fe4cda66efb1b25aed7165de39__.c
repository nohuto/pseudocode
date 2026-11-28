/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CB894 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_195ea4fe4cda66efb1b25aed7165de39_::operator() @ 0x1803ACDDC (_lambda_195ea4fe4cda66efb1b25aed7165de39_--operator().c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___(
        CListViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int WorkAreasWithDPI; // esi
  struct tagLVWORKAREAWITHDPI *v7; // r14
  void *v8; // r14
  __int64 v9; // rsi
  int ImageManagerForWorkArea; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_QWORD *)this + 114) && *((_QWORD *)this + 112) )
  {
    v2 = ((__int64 (*)(void))lambda_195ea4fe4cda66efb1b25aed7165de39_::operator())();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xEE1,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v5, 0);
      v16 = 0LL;
      lpMem = 0LL;
      v14 = 0LL;
      v15 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, (unsigned __int64 *)&v16, &v14);
      if ( v15 )
      {
        v7 = v14;
        if ( v14 != lpMem )
        {
          CZeroInitNew::operator delete(lpMem);
          lpMem = v7;
        }
      }
      v3 = -2147024875;
      if ( WorkAreasWithDPI == -2147024875 )
        goto LABEL_22;
      if ( WorkAreasWithDPI < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xEEA,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)WorkAreasWithDPI);
        v3 = WorkAreasWithDPI;
LABEL_22:
        CZeroInitNew::operator delete(lpMem);
        return v3;
      }
      v8 = v16;
      v9 = 0LL;
      if ( v16 )
      {
        while ( 1 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v9,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v16);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_195ea4fe4cda66efb1b25aed7165de39_::operator()(v12, v11, v16);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3825LL;
            goto LABEL_21;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          if ( ++v9 >= (unsigned __int64)v8 )
            goto LABEL_17;
        }
        v13 = 3823LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        goto LABEL_22;
      }
LABEL_17:
      CZeroInitNew::operator delete(lpMem);
    }
  }
  return 0LL;
}
