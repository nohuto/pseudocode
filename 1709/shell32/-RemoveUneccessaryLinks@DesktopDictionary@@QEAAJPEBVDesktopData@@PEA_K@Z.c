/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009FBF4 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800C13B8 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800C1C94 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800C2A6C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800C3970 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x180196FB8 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804D8DEC (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r12
  DesktopData *v4; // rdi
  unsigned __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  DesktopData *v9; // rsi
  const struct DesktopData *v10; // rdx
  int v11; // r14d
  WCHAR *v12; // rbx
  unsigned __int64 v13; // rsi
  int Desktop; // eax
  unsigned int v15; // edi
  unsigned __int64 v17; // rbx
  int PtrAt; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r12
  char *v21; // rbx
  int Icons; // eax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r14
  char *v26; // r13
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rdx
  bool v32[8]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-29h]
  const struct DesktopData *v35; // [rsp+48h] [rbp-21h]
  DesktopData *v36; // [rsp+50h] [rbp-19h] BYREF
  __int64 v37; // [rsp+60h] [rbp-9h] BYREF
  int v38; // [rsp+68h] [rbp-1h]
  struct IconGridItem *v39; // [rsp+70h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a3;
  v3 = a3;
  v4 = a2;
  v35 = a2;
  v6 = 0LL;
  v34 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_6:
    DesktopData::GetDesktopKey(v4, &pv);
    v11 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v10);
    v12 = (WCHAR *)pv;
    v13 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v13, (struct DesktopData **)&pv);
        v15 = Desktop;
        if ( Desktop < 0 )
          break;
        ++v13;
        *((_BYTE *)pv + 108) = 0;
        if ( v13 >= *((_QWORD *)this + 8) )
          goto LABEL_9;
      }
      v31 = 447LL;
    }
    else
    {
LABEL_9:
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C4,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v11);
        v15 = v11;
        goto LABEL_13;
      }
      v32[0] = 0;
      Desktop = DesktopDictionary::FindDesktopIndex(this, v12, 0LL, (unsigned __int64 *)&pv, v32);
      v15 = Desktop;
      if ( Desktop >= 0 )
      {
        if ( v32[0] )
        {
          v15 = 0;
          *v3 = (unsigned __int64)pv;
        }
        else
        {
          OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
          v15 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1CC,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x80004005LL);
        }
        goto LABEL_13;
      }
      v31 = 456LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v31,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Desktop);
LABEL_13:
    if ( v12 )
      CoTaskMemFree(v12);
    return v15;
  }
  while ( 1 )
  {
    v7 = DesktopDictionary::GetDesktop(this, v6, &v36);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1B0,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    v9 = v36;
    if ( v36 != v4 && DesktopData::IsLinked(v36) )
    {
      v17 = 0LL;
      if ( *((_QWORD *)v9 + 6) )
        break;
    }
LABEL_4:
    v34 = ++v6;
    if ( v6 >= *((_QWORD *)this + 8) )
    {
      v3 = (unsigned __int64 *)pv;
      goto LABEL_6;
    }
  }
  while ( 1 )
  {
    v33 = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v9 + 5, v17, &v33);
    v15 = PtrAt;
    if ( PtrAt < 0 )
    {
      v19 = 421LL;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v33 + 72) || *(_DWORD *)(v33 + 76) )
      break;
    if ( ++v17 >= *((_QWORD *)v9 + 6) )
      goto LABEL_51;
  }
  v33 = 0LL;
  PtrAt = DesktopData::GetIconCount(v9, &v33);
  v15 = PtrAt;
  if ( PtrAt < 0 )
  {
    v19 = 434LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_50;
  }
  v20 = v33;
  wil::make_unique_nothrow<IconGridItem [0]>(&v39, v33);
  v21 = (char *)v39;
  if ( !v39 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v39);
    goto LABEL_53;
  }
  Icons = DesktopData::GetIcons(v9, v39, v20);
  v15 = Icons;
  if ( Icons >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v33 = 0LL;
    v25 = 0LL;
    if ( v20 )
    {
      v26 = v21;
      while ( 1 )
      {
        if ( !v23 || *((_DWORD *)v26 + 2) != v24 )
        {
          v27 = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v9 + 5, v25, &v33);
          v15 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1C0,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v27);
            wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v39);
            v6 = v34;
            goto LABEL_50;
          }
          v23 = v33;
          v24 = v25;
        }
        v28 = *((_DWORD *)v26 + 2);
        v37 = *(_QWORD *)v26;
        v38 = v28;
        if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v23, &v37, v24) )
          break;
        ++v25;
        v26 += 24;
        if ( v25 >= v20 )
          goto LABEL_36;
      }
      *(_QWORD *)(v23 + 72) = 0LL;
      v29 = DesktopData::UnLink(v9);
      v15 = v29;
      if ( v29 < 0 )
      {
        v30 = 456LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v30,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v29);
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v39);
        goto LABEL_39;
      }
      LODWORD(v33) = 0;
      v29 = DesktopData::SetIcons(v9, v21, v20, 0LL);
      v15 = v29;
      if ( v29 < 0 )
      {
        v30 = 458LL;
        goto LABEL_42;
      }
      v29 = DesktopData::CommitEscrowedIcons(v9, (enum SetIconFlags *)&v33);
      v15 = v29;
      if ( v29 < 0 )
      {
        v30 = 459LL;
        goto LABEL_42;
      }
    }
LABEL_36:
    if ( v21 )
    {
      `vector destructor iterator'(
        v21,
        24LL,
        *((_QWORD *)v21 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v21 - 8);
    }
    v15 = 0;
LABEL_39:
    v6 = v34;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Icons);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v39);
  }
LABEL_50:
  if ( (v15 & 0x80000000) == 0 )
  {
LABEL_51:
    v4 = v35;
    goto LABEL_4;
  }
LABEL_53:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1B3,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v15);
  return v15;
}
