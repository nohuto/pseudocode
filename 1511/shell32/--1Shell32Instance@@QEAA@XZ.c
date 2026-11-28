/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8
 * Callers:
 *     SHEnumErrorMessageBox @ 0x180246A2C (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x180247C4C (SHSysErrorMessageBox.c)
 *     ShowElevationPromptSuppressedError @ 0x180247FE8 (ShowElevationPromptSuppressedError.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18025D28C (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x180279B5C (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18027A1F8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18027A4A0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x18027AB40 (-get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180280AD8 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x180281164 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ?PostAppResetToast@@YAJPEBG0@Z @ 0x18028BE90 (-PostAppResetToast@@YAJPEBG0@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x1802C1F30 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180379D40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BDE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x18037D194 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18037D288 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x1803A4058 (--1CFolderInfoTip@@AEAA@XZ.c)
 *     ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18041E810 (-CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180421AA0 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180423E4C (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x18042BD10 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1804579C4 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180457B88 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180466E30 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
    FreeLibrary(v1);
}
