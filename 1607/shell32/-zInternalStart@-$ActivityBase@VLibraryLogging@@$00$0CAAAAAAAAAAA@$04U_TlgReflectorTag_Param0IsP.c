/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804D7414
 * Callers:
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804D628C (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804DCA2C (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800AA7C8 (TraceLoggingProviderEnabled.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180479384 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804D71C4 (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ.c)
 */

void __fastcall wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  TraceLoggingHProvider *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( (`LibraryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LibraryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`LibraryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v3 = (TraceLoggingHProvider *)wil::details::static_lazy<LibraryLogging>::get();
  if ( TraceLoggingProviderEnabled(v3[1], 5u, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
