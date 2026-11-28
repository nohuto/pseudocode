/*
 * XREFs of ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AD910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180049818 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180139774 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027E5D8 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?GetPidl@CTravelEntry@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ACCD0 (-GetPidl@CTravelEntry@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x1803AD3E4 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1803AD3E4.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x1803AE600 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::Travel(const struct _ITEMIDLIST_RELATIVE ***this, struct IUnknown *a2, int a3)
{
  __int64 result; // rax
  unsigned int v7; // edi
  LPCITEMIDLIST v8; // rbx
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  volatile int *v11; // rdx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-38h] BYREF
  CTravelEntry *v13; // [rsp+28h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-28h] BYREF

  result = CTravelLog::_FindEntryByOffset((CTravelLog *)this, a2, a3, &v13);
  if ( (int)result >= 0 )
  {
    if ( (int)CTravelEntry::GetPidl((const struct _ITEMIDLIST_RELATIVE **)v13, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1) >= 0 )
    {
      v7 = (a3 <= 0) + 16;
      if ( a3 == -1 && (int)CTravelEntry::GetPidl(this[5], (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
      {
        if ( ILIsParent(pidl1, pidl2, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v7 = 19;
        }
        CoTaskMemFree((LPVOID)pidl2);
      }
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&pidl2, a2);
      v8 = pidl2;
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pidl2, (CWRLObjectWithGITSite *)pidl2, a2);
      v9 = FileExplorerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
      {
        FileExplorerTelemetry::Instance();
        FileExplorerTelemetry::ActionSourceWithIDList_(v10, v7, (__int64)pidl2, pidl1);
      }
      CoTaskMemFree((LPVOID)pidl1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pidl2);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v8,
          v11);
    }
    return CTravelLog::_TravelToEntryInternal((CTravelLog *)this, a2, v13);
  }
  return result;
}
