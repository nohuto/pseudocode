/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180082160
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180082A40 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D72BC (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1804D7318 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  const struct DesktopData *v8; // rdx
  __int64 v9; // r14
  WorkspaceData *v10; // rcx
  __int64 (__fastcall *v11)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v12; // eax
  unsigned int v13; // r15d
  int v15; // ebx
  __int64 v16; // rdx
  DesktopDictionary *v17; // rcx
  int IsDesktopLinkTarget; // eax
  unsigned int v19; // r14d
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v26; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  if ( *((_QWORD *)this + 3) )
  {
    v8 = (const struct DesktopData *)*((_QWORD *)this + 12);
    if ( !v8 )
    {
      v15 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 85LL;
      goto LABEL_16;
    }
    if ( !*((_QWORD *)this + 9) )
    {
      v15 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 89LL;
      goto LABEL_16;
    }
  }
  else
  {
    v8 = (const struct DesktopData *)*((_QWORD *)this + 12);
    if ( v8 || *((_QWORD *)this + 9) )
    {
      v15 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 81LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v15,
        v24);
      return (unsigned int)v15;
    }
  }
  if ( v8 && v8 != this )
  {
    v17 = (DesktopDictionary *)*((_QWORD *)this + 2);
    v26 = 0;
    IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v17, v8, &v26);
    v19 = IsDesktopLinkTarget;
    if ( IsDesktopLinkTarget < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x61,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IsDesktopLinkTarget,
        v24);
      return v19;
    }
    if ( !v26 )
    {
      v15 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 100LL;
      goto LABEL_16;
    }
    v20 = *((_QWORD *)this + 12);
    v21 = v20 ? *(_DWORD *)(v20 + 48) : 0;
    if ( *((int *)this + 12) > 0 )
    {
      v22 = 0LL;
      v23 = (_DWORD *)*((_QWORD *)this + 9);
      while ( *v23 == -1 || *v23 < v21 )
      {
        ++v22;
        ++v23;
        if ( v22 >= *((int *)this + 12) )
          goto LABEL_5;
      }
      v15 = FailValidation(
              L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
              a2,
              a3,
              a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 115LL;
      goto LABEL_16;
    }
  }
LABEL_5:
  if ( *((_QWORD *)this + 6) > 0x10uLL )
  {
    v15 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 122LL;
    goto LABEL_16;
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
    (void *)0x84,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12,
    v24);
  return v13;
}
