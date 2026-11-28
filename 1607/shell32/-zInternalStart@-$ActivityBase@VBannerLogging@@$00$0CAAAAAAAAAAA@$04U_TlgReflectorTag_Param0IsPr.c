/*
 * XREFs of ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007B454
 * Callers:
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ @ 0x18007BCC8 (-StartActivity@Initialization@BannerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x18057E1B4 (-StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ @ 0x18007B64C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800AA7C8 (TraceLoggingProviderEnabled.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v5);
  v2 = *(_QWORD *)(a1 + 48);
  if ( (`BannerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BannerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v3 = wil::details::static_lazy<BannerLogging>::get();
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v3 + 8), 5u, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
