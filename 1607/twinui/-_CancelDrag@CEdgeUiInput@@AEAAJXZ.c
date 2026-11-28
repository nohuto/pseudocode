/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E88C
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E8D8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E938 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  *((_DWORD *)this + 45) = -1;
  *((_DWORD *)this + 44) = -1;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 138) = 0;
  if ( GetCapture() == *((HWND *)this + 16) )
    ReleaseCapture();
  return 0LL;
}
