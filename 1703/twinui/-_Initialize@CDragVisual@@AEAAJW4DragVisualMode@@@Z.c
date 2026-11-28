/*
 * XREFs of ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x1804936D8
 * Callers:
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x180491664 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     ?_RegisterWindowClass@CDragVisual@@AEAAXXZ @ 0x180494448 (-_RegisterWindowClass@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::_Initialize(CDragVisual *this, DragVisualMode mode)
{
  LANGID ThreadUILanguage_0; // ax
  int v5; // eax
  CDragVisual *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  HWND WindowInBand; // rax
  HWND v10; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int fExclude; // [rsp+88h] [rbp+10h] BYREF

  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v5 = IsBiDiLocale(ThreadUILanguage_0);
  v7 = 0;
  this->_modeInitial = mode;
  this->_mode = mode;
  this->_fIsRTL = v5 != 0;
  if ( mode == 6 )
  {
    this->_nAppDragOffsetPercent = 50;
    this->_fAcceptInput = 1;
  }
  CDragVisual::_RegisterWindowClass(v6);
  v8 = 5;
  if ( this->_mode != 6 )
    v8 = 7;
  WindowInBand = (HWND)CreateWindowInBand(
                         136315008LL,
                         L"ImmersiveDragVisual",
                         pszStatus,
                         0x80000000LL,
                         0,
                         0,
                         0,
                         0,
                         0LL,
                         0LL,
                         &CLSID_OpenControlPanel,
                         this,
                         v8);
  v10 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v10, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    fExclude = 1;
    DwmSetWindowAttribute(v10, 0xCu, &fExclude, 4u);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
