/*
 * XREFs of ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180325A20
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804123F0 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18041D7B0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x180324C1C (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CQueryFocusParams::Release(CQueryFocusParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CQueryFocusParams::`scalar deleting destructor'(this);
  return v1;
}
