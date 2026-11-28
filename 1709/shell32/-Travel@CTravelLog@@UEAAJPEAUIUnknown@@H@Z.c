/*
 * XREFs of ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180315F40
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180081088 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BD658 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF370 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x180315A2C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180315A2C.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180316B7C (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::Travel(CTravelLog *this, struct IUnknown *a2, int a3)
{
  __int64 result; // rax
  struct CTravelEntry *v7; // rdi
  volatile signed __int32 *v8; // rbx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  LPVOID Buf2; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v11; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  result = CTravelLog::_FindEntryByOffset(this, a2, a3, (struct CTravelEntry **)&pv);
  if ( (int)result >= 0 )
  {
    v7 = (struct CTravelEntry *)pv;
    if ( (int)SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)pv + 7), (struct _ITEMIDLIST_RELATIVE **)&Buf2) >= 0 )
    {
      v9 = (a3 <= 0) + 16;
      if ( a3 == -1
        && (int)SHILClone(
                  *(const struct _ITEMIDLIST_RELATIVE **)(*((_QWORD *)this + 5) + 56LL),
                  (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0 )
      {
        if ( ILIsParent((char *)Buf2, pv, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v9 = 19;
        }
        CoTaskMemFree(pv);
      }
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&pv, a2);
      v8 = (volatile signed __int32 *)pv;
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pv, (CWRLObjectWithGITSite *)pv, a2);
      v11 = pv;
      FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (unsigned int *)&v9,
        &v11,
        &Buf2);
      CoTaskMemFree(Buf2);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
    }
    return CTravelLog::_TravelToEntryInternal(this, a2, v7);
  }
  return result;
}
