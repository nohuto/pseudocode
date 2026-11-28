/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C3250
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800C2020 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C4510 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x180102904 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D7F30 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  const struct DesktopData *v6; // rdx
  __int64 v9; // r14
  WorkspaceData *v10; // rcx
  __int64 (__fastcall *v11)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v12; // eax
  unsigned int v13; // r15d
  DesktopDictionary *v15; // rcx
  int IsDesktopLinkTarget; // eax
  unsigned int v17; // r14d
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rcx
  _DWORD *v21; // rax
  int v22; // ebx
  __int64 v23; // rdx
  int v24; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v26; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = (const struct DesktopData *)*((_QWORD *)this + 12);
  if ( *((_QWORD *)this + 3) )
  {
    if ( !v6 )
    {
      v22 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
      if ( v22 >= 0 )
        return (unsigned int)v22;
      v23 = 86LL;
      goto LABEL_29;
    }
    if ( !*((_QWORD *)this + 9) )
    {
      v24 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      v22 = v24;
      if ( v24 >= 0 )
        return (unsigned int)v22;
      v23 = 90LL;
      goto LABEL_29;
    }
  }
  else if ( v6 || *((_QWORD *)this + 9) )
  {
    v22 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    if ( v22 >= 0 )
      return (unsigned int)v22;
    v23 = 82LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v22);
    return (unsigned int)v22;
  }
  if ( v6 && v6 != this )
  {
    v15 = (DesktopDictionary *)*((_QWORD *)this + 2);
    v26 = 0;
    IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v15, v6, &v26);
    v17 = IsDesktopLinkTarget;
    if ( IsDesktopLinkTarget < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IsDesktopLinkTarget);
      return v17;
    }
    if ( !v26 )
    {
      v22 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, a3, a4);
      if ( v22 >= 0 )
        return (unsigned int)v22;
      v23 = 101LL;
      goto LABEL_29;
    }
    v18 = *((_QWORD *)this + 12);
    if ( v18 )
      v19 = *(_DWORD *)(v18 + 48);
    else
      v19 = 0;
    if ( *((int *)this + 12) > 0 )
    {
      v20 = 0LL;
      v21 = (_DWORD *)*((_QWORD *)this + 9);
      while ( *v21 < v19 || *v21 == -1 )
      {
        ++v20;
        ++v21;
        if ( v20 >= *((int *)this + 12) )
          goto LABEL_5;
      }
      v22 = FailValidation(
              L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
              a2,
              a3,
              a4);
      if ( v22 >= 0 )
        return (unsigned int)v22;
      v23 = 116LL;
      goto LABEL_29;
    }
  }
LABEL_5:
  if ( *((_QWORD *)this + 6) > 0x10uLL )
  {
    v22 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    if ( v22 >= 0 )
      return (unsigned int)v22;
    v23 = 123LL;
    goto LABEL_29;
  }
  v9 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    v10 = *(WorkspaceData **)(*((_QWORD *)this + 5) + 8 * v9);
    *((_QWORD *)v10 + 2) = *((_QWORD *)this + 2);
    v11 = *(__int64 (__fastcall **)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v10 + 16LL);
    v12 = v11 == WorkspaceData::Validate ? WorkspaceData::Validate(v10, a2, a3, a4) : v11(v10, a2, a3, a4);
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( *a4 && (unsigned __int64)++v9 < *((_QWORD *)this + 6) )
      continue;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x85,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
