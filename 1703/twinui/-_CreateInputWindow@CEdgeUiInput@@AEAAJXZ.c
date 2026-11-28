/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180087E98
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x1800887A0 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180088944 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  bool IsTopEdge; // al
  int v3; // r8d
  const wchar_t *v4; // rdx
  unsigned int v5; // ebx
  HWND__ *WindowInBand; // rax
  bool v7; // zf
  HWND__ *hwnd; // rcx
  int v10; // [rsp+70h] [rbp+17h] BYREF
  int *p_fCloaked; // [rsp+78h] [rbp+1Fh]
  int v12; // [rsp+80h] [rbp+27h]
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+88h] [rbp+2Fh] BYREF
  int fCloaked; // [rsp+C0h] [rbp+67h] BYREF
  int fExcludedFromLivePreview; // [rsp+C8h] [rbp+6Fh] BYREF

  IsTopEdge = CEdgeUiInput::_IsTopEdge(this);
  v4 = L"EdgeUiInputTopWndClass";
  v5 = 0;
  if ( !IsTopEdge )
    v4 = L"EdgeUiInputWndClass";
  WindowInBand = (HWND__ *)CreateWindowInBand(
                             136315008LL,
                             v4,
                             0LL,
                             0x80000000LL,
                             0,
                             0,
                             1,
                             1,
                             0LL,
                             0LL,
                             &CLSID_OpenControlPanel,
                             this,
                             v3);
  v7 = this->_edgeIndex == EDGEIDX_CORNERCOUNT;
  this->_hwnd = WindowInBand;
  if ( v7 )
  {
    fCloaked = 1;
    p_fCloaked = &fCloaked;
    v10 = 17;
    v12 = 4;
    SetWindowCompositionAttribute(WindowInBand, &v10);
  }
  hwnd = this->_hwnd;
  wcad.pvData = &fExcludedFromLivePreview;
  fExcludedFromLivePreview = 1;
  wcad.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
  wcad.cbData = 4;
  SetWindowCompositionAttribute(hwnd, &wcad);
  if ( !this->_hwnd )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
