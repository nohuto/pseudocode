/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18013D3F4 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180156E84 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1801570A0 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180157178 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180157450 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157CAC (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180171DA0 (-CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180174434 (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180189C24 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     SHEnumErrorMessageBox @ 0x1802A3114 (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x1802A3FC4 (SHSysErrorMessageBox.c)
 *     ShowElevationPromptSuppressedError @ 0x1802A4418 (ShowElevationPromptSuppressedError.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802D8DF0 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802D9380 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x1802D9870 (-get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802E094C (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x1803186F4 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1803795A0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037B6A0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x18037C374 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18037C468 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043C460 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180462570 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180462704 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180487E58 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(Shell32Instance *this)
{
  if ( !*(_QWORD *)this )
    *(_QWORD *)this = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  return *(HINSTANCE *)this;
}
