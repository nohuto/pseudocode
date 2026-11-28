/*
 * XREFs of _anonymous_namespace_::GetNoteDefaultMinSize @ 0x180346D98
 * Callers:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180346E2C (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x180345968 (_anonymous_namespace_--ConvertInchSizeToPixelSize.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

tagSIZE __fastcall anonymous_namespace_::GetNoteDefaultMinSize(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HWND v1; // rax
  tagPOINT refPt; // [rsp+20h] [rbp-20h] BYREF
  tagRECT windowRect; // [rsp+28h] [rbp-18h] BYREF

  refPt.x = 0;
  refPt.y = 0;
  v1 = anonymous_namespace_::WindowFromViewWrapper(view);
  if ( v1 )
  {
    *(_QWORD *)&windowRect.left = 0LL;
    *(_QWORD *)&windowRect.right = 0LL;
    if ( GetWindowRect(v1, &windowRect) )
    {
      refPt.x = windowRect.left;
      refPt.y = windowRect.top;
    }
  }
  *(_QWORD *)&windowRect.left = 0LL;
  if ( (unsigned int)anonymous_namespace_::ConvertInchSizeToPixelSize(1.5, 1.5, &refPt, (tagSIZE *)&windowRect) )
  {
    windowRect.left = 350;
    windowRect.top = 350;
  }
  return *(tagSIZE *)&windowRect.left;
}
