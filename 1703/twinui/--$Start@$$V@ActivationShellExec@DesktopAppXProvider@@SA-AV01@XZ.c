/*
 * XREFs of ??$Start@$$V@ActivationShellExec@DesktopAppXProvider@@SA?AV01@XZ @ 0x1801F67B8
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6AD8 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ @ 0x1801F9348 (-StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ.c)
 */

DesktopAppXProvider::ActivationShellExec *__fastcall DesktopAppXProvider::ActivationShellExec::Start<>(
        DesktopAppXProvider::ActivationShellExec *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ActivationShellExec",
    a3);
  result->__vftable = (DesktopAppXProvider::ActivationShellExec_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  DesktopAppXProvider::ActivationShellExec::StartActivity(result);
  return result;
}
