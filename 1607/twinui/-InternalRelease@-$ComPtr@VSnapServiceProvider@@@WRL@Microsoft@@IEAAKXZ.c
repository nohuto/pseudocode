/*
 * XREFs of ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A970
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A868 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VSnapServiceProvider@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@@012@@Z @ 0x18006A8EC (--$MakeAndInitialize@VSnapServiceProvider@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFacadeWindow@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006A9C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFacadeWindow@@U-$InterfaceList@UIImmersiveMonitorNoti.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFacadeWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFacadeWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
