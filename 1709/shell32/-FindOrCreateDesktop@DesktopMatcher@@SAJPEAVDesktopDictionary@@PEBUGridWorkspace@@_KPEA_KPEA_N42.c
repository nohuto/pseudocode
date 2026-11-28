/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18009F760 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800C1C94 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1800C29D4 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800C7F98 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x1800C8014 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x1800C8100 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1801028E0 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180102A4C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  const struct DesktopData *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  bool v25[8]; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-59h] BYREF
  struct GridWorkspace *v27; // [rsp+40h] [rbp-51h]
  bool *v28; // [rsp+48h] [rbp-49h]
  unsigned __int64 *v29; // [rsp+50h] [rbp-41h]
  bool *v30; // [rsp+58h] [rbp-39h]
  LPVOID pv; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]

  v28 = a5;
  v27 = a2;
  v30 = a6;
  v29 = a4;
  memset(v32, 0, sizeof(v32));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v32, a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v23 = 16LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v23,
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
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v32, v12, &pv);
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
    v23 = 20LL;
    goto LABEL_27;
  }
LABEL_6:
  DesktopData::GetDesktopKey(&pv, v32);
  v16 = (WCHAR *)pv;
  if ( !pv )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_16;
  }
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (LPCWSTR)pv, 0LL, &v26, v25);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v24 = 27LL;
  }
  else if ( v25[0] )
  {
    v18 = a7 != v26;
    DesktopIndex = DesktopDictionary::GetDesktop(a1, v26, (struct DesktopData **)&pv);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v24 = 37LL;
    }
    else
    {
      DesktopIndex = DesktopDictionary::Purge(a1, (const struct DesktopData *)pv, 0LL);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v24 = 40LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v26, v25);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
LABEL_12:
          v19 = v25[0];
          v20 = v26;
          if ( !v25[0] )
          {
LABEL_15:
            v11 = 0;
            *v28 = v19;
            *v29 = v20;
            *v30 = v18;
            goto LABEL_16;
          }
          DesktopIndex = DesktopDictionary::GetDesktop(a1, v26, (struct DesktopData **)&pv);
          v11 = DesktopIndex;
          if ( DesktopIndex < 0 )
          {
            v24 = 65LL;
          }
          else
          {
            DesktopIndex = DesktopData::SetGutters((DesktopData *)pv, v27, a3);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
              goto LABEL_15;
            v24 = 66LL;
          }
          goto LABEL_40;
        }
        v24 = 44LL;
      }
    }
  }
  else
  {
    DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v24 = 52LL;
    }
    else
    {
      DesktopIndex = DesktopDictionary::AddDesktop(a1, (struct DesktopData **)&pv);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v24 = 54LL;
      }
      else
      {
        DesktopIndex = DesktopData::Init((DesktopData *)pv, a2, a3);
        v11 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          v24 = 55LL;
        }
        else
        {
          DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, (struct DesktopData *)pv, v22, 0LL, 0LL);
          v11 = DesktopIndex;
          if ( DesktopIndex < 0 )
          {
            v24 = 56LL;
          }
          else
          {
            DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v26, v25);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              v18 = 1;
              goto LABEL_12;
            }
            v24 = 57LL;
          }
        }
      }
    }
  }
LABEL_40:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v24,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)DesktopIndex);
LABEL_16:
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_18:
  SimpleList<GridWorkspaceWorker>::Clear(v32);
  return v11;
}
