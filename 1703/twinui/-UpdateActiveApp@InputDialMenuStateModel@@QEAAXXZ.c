/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18001D2AC
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001D99C (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A43A4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6158 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Absent C++ exception handlers: #catch=1
void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  InputDialMenuStateModel *v1; // rbx
  HWND ForegroundWindow; // rsi
  const wchar_t *Buf; // rdx
  wchar_t **p_selectedTool; // rdi

  v1 = this;
  ForegroundWindow = GetForegroundWindow();
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCBu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    v1->_foregroundApp,
    (_DWORD)ForegroundWindow);
  if ( !v1->_selectedTool.AppId._Mysize )
  {
    try
    {
      Buf = v1->_appCustomizedMenuMap._appId._Bx._Buf;
      if ( v1->_appCustomizedMenuMap._appId._Myres >= 8 )
        Buf = *(const wchar_t **)Buf;
      p_selectedTool = (wchar_t **)&v1->_selectedTool;
      std::wstring::assign(&v1->_selectedTool.AppId, Buf);
      if ( v1->_selectedTool.AppId._Myres >= 8 )
        p_selectedTool = (wchar_t **)*p_selectedTool;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0xD3u,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        p_selectedTool);
    }
    catch ( ... )
    {
      __eh34_catch_handler_absent(0, 0, InputDialMenuStateModel::UpdateActiveApp_::_1_::catch_0);
      v1 = this;
    }
  }
  v1->_foregroundApp = ForegroundWindow;
}
