/*
 * XREFs of ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18048DC6C
 * Callers:
 *     ?Skip@CEnumFolderItems@@UEAAJK@Z @ 0x18048D950 (-Skip@CEnumFolderItems@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x18048E010 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x18048DC44 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItems::_GetHDPACount(CFolderItems *this)
{
  unsigned int v1; // ebx
  struct _DPA *HDPA; // rax

  v1 = 0;
  HDPA = CFolderItems::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}
