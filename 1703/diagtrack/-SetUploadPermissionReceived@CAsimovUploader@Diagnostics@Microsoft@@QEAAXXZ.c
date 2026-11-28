/*
 * XREFs of ?SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022ABC
 * Callers:
 *     ?HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002490C (-HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::SetUploadPermissionReceived(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"UploadPermissionReceived",
    1u,
    0);
  *((_BYTE *)this + 9464) = 1;
}
