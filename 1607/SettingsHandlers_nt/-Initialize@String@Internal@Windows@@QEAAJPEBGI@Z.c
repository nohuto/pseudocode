/*
 * XREFs of ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C
 * Callers:
 *     ?get_Id@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7F80 (-get_Id@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A77D0 (-get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_f329a5258adeaf0b864da9eba3198796_@@@Z @ 0x1801DBEEC (--$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801E33B0 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E38D4 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801E6F94 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x18023BE70 (-isMSAConnected@@YAJPEA_N@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x180284C6C (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x1802C945C (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802CE68C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800742AC (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Initialize(HSTRING *this, PCNZWCH sourceString, UINT32 length)
{
  HRESULT v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsCreateString(sourceString, length, &string);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v4, string, this);
}
