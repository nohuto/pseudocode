/*
 * XREFs of ??$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x180473C04
 * Callers:
 *     ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1804783D0 (-get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collectio.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18046032C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180477370 (-StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::GetAllowedFileTypes *__fastcall FilePickerTelemetryDesktop::GetAllowedFileTypes::Start<>(
        FilePickerTelemetryDesktop::GetAllowedFileTypes *this)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"GetAllowedFileTypes");
  *(_QWORD *)this = &FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  FilePickerTelemetryDesktop::GetAllowedFileTypes::StartActivity(this);
  return this;
}
