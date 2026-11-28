/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800D2098
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CFB90 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18007E2D8 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x18007E33C (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18007E430 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800809E8 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180081180 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180081AA4 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1804D7280 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804D82D8 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *a1,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int PtrAt; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // r14
  _DWORD *v13; // rbx
  _QWORD *v14; // rcx
  int v15; // eax
  WCHAR *v16; // rbx
  int DesktopIndex; // eax
  bool v18; // r12
  bool v19; // r14
  unsigned __int64 v20; // r15
  __int64 v22; // rdx
  __int64 v23; // rdx
  bool v24; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-59h] BYREF
  struct GridWorkspace *v26; // [rsp+40h] [rbp-51h]
  bool *v27; // [rsp+48h] [rbp-49h]
  unsigned __int64 *v28; // [rsp+50h] [rbp-41h]
  bool *v29; // [rsp+58h] [rbp-39h]
  LPVOID pv; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]

  v27 = a5;
  v26 = a2;
  v29 = a6;
  v28 = a4;
  memset(v31, 0, sizeof(v31));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v31, a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v22 = 14LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_18;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)((char *)a2 + 16);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v31, v12, &pv);
      v11 = PtrAt;
      if ( PtrAt < 0 )
        break;
      ++v12;
      v14 = pv;
      *((_QWORD *)pv + 2) = *((_QWORD *)v13 - 2);
      v14[3] = *((_QWORD *)v13 - 1);
      v15 = *v13;
      v13 += 5;
      *((_DWORD *)v14 + 8) = v15;
      if ( v12 >= a3 )
        goto LABEL_6;
    }
    v22 = 18LL;
    goto LABEL_22;
  }
LABEL_6:
  DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v31);
  v16 = (WCHAR *)pv;
  if ( !pv )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_16;
  }
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (LPCWSTR)pv, 0LL, &v25, &v24);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v23 = 25LL;
  }
  else if ( v24 )
  {
    v18 = a7 != v25;
    DesktopIndex = DesktopDictionary::GetDesktop(a1, v25, (struct DesktopData **)&pv);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v23 = 35LL;
    }
    else
    {
      DesktopIndex = DesktopDictionary::Purge(a1, (const struct DesktopData *)pv, 0LL);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v23 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v25, &v24);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
LABEL_12:
          v19 = v24;
          v20 = v25;
          if ( !v24 )
          {
LABEL_15:
            v11 = 0;
            *v27 = v19;
            *v28 = v20;
            *v29 = v18;
            goto LABEL_16;
          }
          DesktopIndex = DesktopDictionary::GetDesktop(a1, v25, (struct DesktopData **)&pv);
          v11 = DesktopIndex;
          if ( DesktopIndex < 0 )
          {
            v23 = 63LL;
          }
          else
          {
            DesktopIndex = DesktopData::SetGutters((DesktopData *)pv, v26, a3);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
              goto LABEL_15;
            v23 = 64LL;
          }
          goto LABEL_40;
        }
        v23 = 42LL;
      }
    }
  }
  else
  {
    DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex >= 0 )
    {
      DesktopIndex = DesktopDictionary::AddDesktop(a1, (struct DesktopData **)&pv);
      v11 = DesktopIndex;
      if ( DesktopIndex >= 0 )
      {
        DesktopIndex = DesktopData::Init((DesktopData *)pv, a2, a3);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, (struct DesktopData *)pv, 0LL, 0LL);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v25, &v24);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              v18 = 1;
              goto LABEL_12;
            }
            v23 = 55LL;
          }
          else
          {
            v23 = 54LL;
          }
        }
        else
        {
          v23 = 53LL;
        }
      }
      else
      {
        v23 = 52LL;
      }
    }
    else
    {
      v23 = 50LL;
    }
  }
LABEL_40:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v23,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)DesktopIndex);
LABEL_16:
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_18:
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v31);
  return v11;
}
