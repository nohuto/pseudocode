/*
 * XREFs of ?FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ @ 0x18042C360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x180432BD4 (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::FilterChanged(CVirtualDesktopItemElement *this)
{
  int updated; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows((CVirtualDesktopItemElement *)((char *)this - 264));
  v2 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopItemElement.h",
      (const char *)(unsigned int)updated);
  return v2;
}
