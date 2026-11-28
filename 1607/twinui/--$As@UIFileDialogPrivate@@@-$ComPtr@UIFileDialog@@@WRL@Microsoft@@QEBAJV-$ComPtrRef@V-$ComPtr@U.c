/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180491444
 * Callers:
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x180494AAC (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 *     ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x180497520 (-HandlePostUIShown@CFilePickerController@@UEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x180497E30 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18049DB90 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18049F690 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x1804A0C00 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z @ 0x1804A2220 (-v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z.c)
 *     ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x1804A28D0 (-v_OnCommit@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           a2);
}
