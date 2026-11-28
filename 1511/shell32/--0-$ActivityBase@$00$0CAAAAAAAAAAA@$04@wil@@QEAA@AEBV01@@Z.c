/*
 * XREFs of ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1804E0F50
 * Callers:
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804E1580 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ??0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z @ 0x18059A1E4 (--0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_4142bb06238e181a9d25c7e99458902a_@@@Z @ 0x1805AA094 (--0-$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805AD0F4 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804E10C0 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r8

  *(_QWORD *)a1 = &wil::ActivityBase<1,35184372088832,5>::`vftable';
  LOBYTE(a4) = 1;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    a4);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 40LL);
  *((_DWORD *)a1 + 14) = 0;
  *((_QWORD *)a1 + 12) = v6;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 26) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_BYTE *)a1 + 128) = 0;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 34) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 144, 0, 0x90uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  wil::ActivityBase<1,35184372088832,5>::operator=(a1, a2);
  return a1;
}
