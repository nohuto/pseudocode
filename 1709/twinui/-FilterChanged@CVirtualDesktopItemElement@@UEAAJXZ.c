/*
 * XREFs of ?FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ @ 0x1802F7B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x1803046CC (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::FilterChanged(CVirtualDesktopItemElement *this)
{
  HRESULT updated; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  updated = CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows((CVirtualDesktopItemElement *)((char *)this - 288));
  v2 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "shell\\twinui\\multitaskingview\\lib\\VirtualDesktopItemElement.h",
      updated);
  return v2;
}
