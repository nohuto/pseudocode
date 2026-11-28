/*
 * XREFs of ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800D7F48
 * Callers:
 *     ?GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D7540 (-GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?MonitorItemForView@DataModel@SystemSettings@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@I@Z @ 0x1800D79B8 (-MonitorItemForView@DataModel@SystemSettings@@YA-AV-$ComPtr@VDisplayMonitor@DataModel@SystemSett.c)
 *     ??$make_cotaskmem_string@$$TH@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@$$QEA$$T$$QEAH@Z @ 0x1802D39DC (--$make_cotaskmem_string@$$TH@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800524A0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, (unsigned int)a2, a3, 0LL, 0LL, retaddr, 0, 0x8007000E);
}
