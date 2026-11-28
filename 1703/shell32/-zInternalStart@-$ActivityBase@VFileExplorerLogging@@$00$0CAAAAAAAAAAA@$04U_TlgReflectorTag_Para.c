/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180039294
 * Callers:
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x180038F58 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ @ 0x1801C8CCC (-StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801C8DA0 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801C8E90 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x180216C50 (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180298AC0 (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180298B94 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x1803A07B8 (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1803A088C (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x1803D9E10 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x1803D9F04 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z @ 0x18047CC9C (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180037CDC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180039710 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK v6; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = wil::details::static_lazy<FileExplorerLogging>::get(
         v3,
         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v4 + 8), 5u, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
