/*
 * XREFs of ?IsCursorSuppressed@JointResize@@CA_NXZ @ 0x1800CFC00
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JointResize::IsCursorSuppressed()
{
  char v0; // cl
  tagCURSORINFO cursorInfo; // [rsp+20h] [rbp-28h] BYREF

  cursorInfo.cbSize = 24;
  memset(&cursorInfo.flags, 0, 20);
  if ( !GetCursorInfo(&cursorInfo) )
    return 0;
  v0 = 1;
  if ( (cursorInfo.flags & 1) != 0 )
    return 0;
  return v0;
}
