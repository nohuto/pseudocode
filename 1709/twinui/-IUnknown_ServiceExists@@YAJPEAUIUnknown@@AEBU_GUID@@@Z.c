/*
 * XREFs of ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180019370
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001A0EC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_ServiceExists(IUnknown *punkSite, const _GUID *sidService)
{
  HRESULT Service; // ebx
  IUnknown *punkService; // [rsp+40h] [rbp+18h] BYREF

  Service = IUnknown_QueryService(
              punkSite,
              sidService,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&punkService);
  if ( Service >= 0 )
    punkService->Release(punkService);
  return (unsigned int)Service;
}
