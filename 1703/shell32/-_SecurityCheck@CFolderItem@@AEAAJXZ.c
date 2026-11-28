/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180488EC8
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x180190AE0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180488AE0 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x180488BAC (-_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180488F70 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180488FF0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x1804890A0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180489180 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804892E0 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180489330 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804893C0 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x180489490 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x1804895B0 (-put_Name@CFolderItem@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::_SecurityCheck(CFolderItem *this)
{
  if ( *((_DWORD *)this + 6) )
    return *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
