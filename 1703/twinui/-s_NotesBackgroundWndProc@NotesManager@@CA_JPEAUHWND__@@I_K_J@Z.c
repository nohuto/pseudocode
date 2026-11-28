/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803679A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x180345E88 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x1803469CC (-GetDC@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUWindowDC@wi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesFixWIWMessageBeep@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180349B00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesFixWIWMessageBeep@@@wil@@.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hwnd, UINT msg, WPARAM wParam, unsigned __int64 lParam)
{
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  LONG_PTR WindowLongPtrW; // r15
  __int64 v12; // rdi
  LONG_PTR v13; // rbp
  unsigned int v14; // edx
  HRESULT BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // rbx
  HDC__ *dc; // rsi
  const char *v19; // r9
  unsigned __int64 v20; // rax
  int v21; // ecx
  HWND v22; // rcx
  unsigned int colorToSet; // [rsp+20h] [rbp-78h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > hdc; // [rsp+28h] [rbp-70h] BYREF
  __int64 v25; // [rsp+38h] [rbp-60h]
  tagRECT rc; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v25 = -2LL;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  v12 = 0LL;
  switch ( msg )
  {
    case 0x81u:
      v13 = *(_QWORD *)lParam;
      if ( *(_QWORD *)lParam )
      {
        SetWindowLongPtrW(hwnd, 0, *(_QWORD *)lParam);
        *(_QWORD *)(v13 + 168) = hwnd;
      }
      goto LABEL_23;
    case 0x14u:
      if ( !GetClientRect(hwnd, &rc) )
        goto LABEL_23;
      wil::GetDC(&hdc, hwnd);
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo(&colorToSet, v14);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xFFFu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          BackgroundWindowColorInfo);
      SolidBrush = CreateSolidBrush(colorToSet);
      dc = hdc.m_ptr.dc;
      FillRect(hdc.m_ptr.dc, &rc, SolidBrush);
      if ( SolidBrush )
        DeleteObject(SolidBrush);
      if ( dc )
        ReleaseDC(hdc.m_ptr.hwnd, dc);
      return 1LL;
    case 2u:
      SetWindowLongPtrW(hwnd, 0, 0LL);
      goto LABEL_26;
  }
  if ( msg != 1025 )
  {
    if ( msg != 32
      || (wil::Feature<__WilFeatureTraits_Feature_StickyNotesFixWIWMessageBeep>::ReportUsageToService(v9, v8, v10),
          (_WORD)lParam != 0xFFFE)
      || (v20 = lParam >> 16, (unsigned __int16)(WORD1(lParam) - 513) > 0xAu)
      || (v21 = 1097, LOWORD(v20) = WORD1(lParam) - 513, !_bittest(&v21, v20)) )
    {
LABEL_23:
      if ( WindowLongPtrW )
      {
        if ( msg == 16 )
          return v12;
        v22 = *(HWND *)(WindowLongPtrW + 168);
        return DefWindowProcW(v22, msg, wParam, lParam);
      }
LABEL_26:
      v22 = hwnd;
      return DefWindowProcW(v22, msg, wParam, lParam);
    }
    return 1LL;
  }
  if ( !DestroyWindow(hwnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x100Eu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v19);
  return 0LL;
}
