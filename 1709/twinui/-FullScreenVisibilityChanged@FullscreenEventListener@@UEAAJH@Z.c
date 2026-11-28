/*
 * XREFs of ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x1801E21C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800E3EF4 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::FullScreenVisibilityChanged(FullscreenEventListener *this, int fullscreen)
{
  HRESULT updated; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->m_fullscreenUWA = fullscreen != 0;
  updated = FullscreenEventListener::UpdateFullscreenStatus(this);
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC2u,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    updated);
  return v3;
}
