/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180442034
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x180441710 (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1804421D8 (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInRawPixels(__int64 a1, _QWORD *a2)
{
  HWND v3; // rax
  HWND v4; // rbx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int PropW; // ebp
  int v8; // eax
  int v9; // edi
  int ScaleFactorForWindow; // eax
  unsigned __int64 v11; // r9
  int v12; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (HWND)anonymous_namespace_::WindowFromViewWrapper(a1);
  v4 = v3;
  if ( !v3 )
  {
    v5 = -2147418113;
    v6 = 417LL;
LABEL_9:
    v11 = v5;
    goto LABEL_10;
  }
  PropW = (unsigned int)GetPropW(v3, L"Windows.ApplicationView.PreferredMinSize.X");
  v8 = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.Y");
  v9 = v8;
  if ( PropW <= 0 || v8 <= 0 )
  {
    v5 = -2147467259;
    v6 = 422LL;
    goto LABEL_9;
  }
  ScaleFactorForWindow = GetScaleFactorForWindow(v4, &v15);
  v5 = ScaleFactorForWindow;
  if ( ScaleFactorForWindow >= 0 )
  {
    v12 = v9 * v15;
    LODWORD(v15) = PropW * (int)v15 / 100;
    HIDWORD(v15) = v12 / 100;
    *a2 = v15;
    return 0LL;
  }
  v11 = (unsigned int)ScaleFactorForWindow;
  v6 = 425LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v11);
  return v5;
}
