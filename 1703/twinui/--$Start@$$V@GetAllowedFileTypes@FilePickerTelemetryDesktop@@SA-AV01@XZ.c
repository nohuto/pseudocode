/*
 * XREFs of ??$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18038E664
 * Callers:
 *     ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180392C20 (-get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collectio.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180391B38 (-StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::GetAllowedFileTypes *__fastcall FilePickerTelemetryDesktop::GetAllowedFileTypes::Start<>(
        FilePickerTelemetryDesktop::GetAllowedFileTypes *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetAllowedFileTypes",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::GetAllowedFileTypes_vtbl *)FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  FilePickerTelemetryDesktop::GetAllowedFileTypes::StartActivity(result);
  return result;
}
