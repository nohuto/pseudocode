/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800C13B8 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF844 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BFA6C (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800C0468 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x180102904 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        const struct DesktopData *a3,
        bool *a4,
        bool *a5)
{
  int IconCount; // eax
  enum FEATURE_CHANGE_TIME v9; // r8d
  unsigned int v10; // ebx
  int matched; // eax
  __int64 v12; // rdx
  enum FEATURE_CHANGE_TIME v13; // r8d
  DesktopData *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  enum FEATURE_CHANGE_TIME v17; // r8d
  __int64 v18; // rdx
  enum FEATURE_CHANGE_TIME v19; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  enum FEATURE_CHANGE_TIME v23; // r8d
  __int64 v24; // rdx
  bool v25; // [rsp+20h] [rbp-41h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-39h] BYREF
  DesktopDictionary *v27; // [rsp+30h] [rbp-31h] BYREF
  DesktopData *v28; // [rsp+38h] [rbp-29h]
  int v29; // [rsp+40h] [rbp-21h]
  int v30; // [rsp+44h] [rbp-1Dh]
  __int64 v31; // [rsp+48h] [rbp-19h]
  void *lpMem[2]; // [rsp+50h] [rbp-11h]
  __int64 v33; // [rsp+60h] [rbp-1h]
  bool v34; // [rsp+68h] [rbp+7h]
  char v35; // [rsp+69h] [rbp+8h]
  __int64 v36; // [rsp+70h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  IconCount = DesktopData::GetIconCount(a2, &v26);
  v10 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCount);
    return v10;
  }
  v30 = 0;
  v33 = 0LL;
  v36 = 0LL;
  v27 = a1;
  v34 = v26 != 0;
  v28 = a2;
  v29 = 100;
  v31 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v35 = 1;
  matched = DesktopMatcher::CalculateDesktopMatchInformation(a1, (struct DesktopMatchInformation *)&v27, v9);
  v10 = matched;
  if ( matched < 0 )
  {
    v24 = 260LL;
    goto LABEL_30;
  }
  if ( v34 )
  {
    v14 = v28;
    if ( !DesktopData::IsLinked(v28) && !*((_BYTE *)v14 + 92) )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v16, v15, v17);
      if ( v29 > 2 )
      {
        v25 = 0;
        matched = DesktopDictionary::IsDesktopLinkTarget(v27, v14, &v25);
        v10 = matched;
        if ( matched < 0 )
        {
          v24 = 278LL;
          goto LABEL_30;
        }
        if ( v25 )
        {
          if ( a5 )
            *a5 = 1;
          wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v22, v21, v23);
          goto LABEL_15;
        }
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v22, v21, v23);
        v29 = 5;
      }
      else
      {
        v29 = 7;
      }
      matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v27, v18, v19);
      v10 = matched;
      if ( matched >= 0 )
      {
        if ( a4 )
          *a4 = DesktopData::IsLinked(v28);
        goto LABEL_15;
      }
      v24 = 346LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v24,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)matched);
      goto LABEL_16;
    }
  }
  else
  {
    matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v27, v12, v13);
    v10 = matched;
    if ( matched < 0 )
    {
      v24 = 357LL;
      goto LABEL_30;
    }
  }
LABEL_15:
  v10 = 0;
LABEL_16:
  CZeroInitNew::operator delete(lpMem[1]);
  return v10;
}
