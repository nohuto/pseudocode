/*
 * XREFs of ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180067EFC
 * Callers:
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180067DF4 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VInputTracker@@@WRL@Microsoft@@@012@@Z @ 0x180067E78 (--$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@VInputT.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067F40 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Micr.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(__int64 *a1)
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
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
