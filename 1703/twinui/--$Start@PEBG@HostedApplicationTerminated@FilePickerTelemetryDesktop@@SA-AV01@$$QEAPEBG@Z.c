/*
 * XREFs of ??$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18037B210
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803834D0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180385674 (-StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::HostedApplicationTerminated *__fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::Start<unsigned short const *>(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HostedApplicationTerminated",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::HostedApplicationTerminated_vtbl *)FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(result, *<args_0>);
  return result;
}
