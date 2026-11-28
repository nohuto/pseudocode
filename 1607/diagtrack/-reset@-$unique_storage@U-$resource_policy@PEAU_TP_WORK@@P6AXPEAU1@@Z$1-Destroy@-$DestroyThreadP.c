/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180040300
 * Callers:
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800335AC (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F1D0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CB4E0 (-FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180040358 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolWork<0>::Destroy(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
