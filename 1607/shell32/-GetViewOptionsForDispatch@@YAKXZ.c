/*
 * XREFs of ?GetViewOptionsForDispatch@@YAKXZ @ 0x1805033A0
 * Callers:
 *     ?get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z @ 0x1805040E0 (-get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 */

__int64 GetViewOptionsForDispatch(void)
{
  unsigned int v0; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-28h] BYREF

  memset(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 0x4ABu, 0);
  v0 = (*(_BYTE *)&v2 & 1) != 0;
  if ( (*(_BYTE *)&v2 & 2) != 0 )
    v0 |= 2u;
  if ( (*(_BYTE *)&v2 & 0x10) != 0 )
    v0 |= 8u;
  if ( (*(_BYTE *)&v2 & 8) != 0 )
    v0 |= 0x20u;
  if ( (*(_BYTE *)&v2 & 0x20) != 0 )
    v0 |= 0x80u;
  if ( *(_BYTE *)&v2 < 0 )
    v0 |= 0x40u;
  return v0;
}
