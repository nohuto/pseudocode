/*
 * XREFs of ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C4510
 * Callers:
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C3250 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x1800C4930 (-Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x1800C5F30 (-Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D7F30 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall WorkspaceData::Validate(WorkspaceData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  GridWorkspaceWorker *v8; // rcx
  __int64 (*v9)(void); // rax
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rsi
  IconGridItemWorker *v13; // rcx
  int (*v14)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v15; // eax
  unsigned int v16; // ebp
  int v18; // eax
  unsigned int v19; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 11) > 0x1000uLL )
  {
    v18 = FailValidation(L"WorkspaceData has too many entries in m_icons", a2, a3, a4);
    v19 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v18);
    return v19;
  }
  else
  {
    v8 = (WorkspaceData *)((char *)this + 24);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)GridWorkspaceWorker::Validate )
      v10 = GridWorkspaceWorker::Validate(v8, a2, a3, a4);
    else
      v10 = v9();
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    else if ( *a4 && (v12 = 0LL, *((_QWORD *)this + 11)) )
    {
      while ( 1 )
      {
        v13 = *(IconGridItemWorker **)(*((_QWORD *)this + 10) + 8 * v12);
        *((_QWORD *)v13 + 5) = *((_QWORD *)this + 2);
        v14 = *(int (**)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v13 + 16LL);
        v15 = v14 == IconGridItemWorker::Validate
            ? IconGridItemWorker::Validate(v13, a2, a3, a4)
            : ((__int64 (__fastcall *)(IconGridItemWorker *, unsigned __int16 *, unsigned __int64, bool *))v14)(
                v13,
                a2,
                a3,
                a4);
        v16 = v15;
        if ( v15 < 0 )
          break;
        if ( *a4 && (unsigned __int64)++v12 < *((_QWORD *)this + 11) )
          continue;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
    else
    {
      return 0LL;
    }
  }
}
