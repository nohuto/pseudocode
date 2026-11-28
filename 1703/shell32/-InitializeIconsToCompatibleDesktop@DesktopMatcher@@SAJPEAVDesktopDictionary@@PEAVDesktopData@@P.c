/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJXZ @ 0x180080BFC (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800D2098 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800825CC (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9AC4 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800A9BBC (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1804D7318 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 */

__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        bool *a3,
        bool *a4)
{
  int IconCount; // eax
  unsigned int v9; // ebx
  int matched; // eax
  const struct DesktopData *v11; // rcx
  __int64 v13; // rdx
  bool v14; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-31h] BYREF
  DesktopDictionary *v16; // [rsp+30h] [rbp-29h] BYREF
  DesktopData *v17; // [rsp+38h] [rbp-21h]
  int v18; // [rsp+40h] [rbp-19h]
  int v19; // [rsp+44h] [rbp-15h]
  __int64 v20; // [rsp+48h] [rbp-11h]
  void *lpMem[2]; // [rsp+50h] [rbp-9h]
  __int64 v22; // [rsp+60h] [rbp+7h]
  bool v23; // [rsp+68h] [rbp+Fh]
  char v24; // [rsp+69h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  IconCount = DesktopData::GetIconCount(a2, &v15);
  v9 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF2,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCount);
    return v9;
  }
  v19 = 0;
  v22 = 0LL;
  v16 = a1;
  v23 = v15 != 0;
  v17 = a2;
  v18 = 100;
  v20 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v24 = 1;
  matched = DesktopMatcher::CalculateDesktopMatchInformation(a1, (struct DesktopMatchInformation *)&v16);
  v9 = matched;
  if ( matched < 0 )
  {
    v13 = 253LL;
    goto LABEL_29;
  }
  if ( v23 )
  {
    if ( !(unsigned __int8)DesktopData::IsLinked((DesktopData **)v17) && !*((_BYTE *)v11 + 92) )
    {
      if ( v18 > 2 )
      {
        v14 = 0;
        matched = DesktopDictionary::IsDesktopLinkTarget(v16, v11, &v14);
        v9 = matched;
        if ( matched < 0 )
        {
          v13 = 265LL;
          goto LABEL_29;
        }
        if ( v14 )
        {
          if ( a4 )
            *a4 = 1;
          goto LABEL_15;
        }
        v18 = 5;
      }
      else
      {
        v18 = 6;
      }
      matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v16);
      v9 = matched;
      if ( matched >= 0 )
      {
        if ( a3 )
          *a3 = DesktopData::IsLinked((DesktopData **)v17);
        goto LABEL_15;
      }
      v13 = 287LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)matched);
      goto LABEL_16;
    }
  }
  else
  {
    matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v16);
    v9 = matched;
    if ( matched < 0 )
    {
      v13 = 298LL;
      goto LABEL_29;
    }
  }
LABEL_15:
  v9 = 0;
LABEL_16:
  CZeroInitNew::operator delete(lpMem[1]);
  return v9;
}
