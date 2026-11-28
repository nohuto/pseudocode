/*
 * XREFs of ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x180489814
 * Callers:
 *     ?FilterView@CShellFolderView@@UEAAJPEAG@Z @ 0x180489240 (-FilterView@CShellFolderView@@UEAAJPEAG@Z.c)
 *     ?get_FolderFlags@CShellFolderView@@UEAAJPEAK@Z @ 0x180489AA0 (-get_FolderFlags@CShellFolderView@@UEAAJPEAK@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180489B40 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_IconSize@CShellFolderView@@UEAAJPEAH@Z @ 0x180489C60 (-get_IconSize@CShellFolderView@@UEAAJPEAH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180489E10 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?put_FolderFlags@CShellFolderView@@UEAAJK@Z @ 0x18048A1D0 (-put_FolderFlags@CShellFolderView@@UEAAJK@Z.c)
 *     ?put_GroupBy@CShellFolderView@@UEAAJPEAG@Z @ 0x18048A270 (-put_GroupBy@CShellFolderView@@UEAAJPEAG@Z.c)
 *     ?put_IconSize@CShellFolderView@@UEAAJH@Z @ 0x18048A380 (-put_IconSize@CShellFolderView@@UEAAJH@Z.c)
 *     ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z @ 0x18048A430 (-put_SortColumns@CShellFolderView@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::_CheckState(CShellFolderView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !*((_QWORD *)this + 15) )
    return 2147549183LL;
  return result;
}
