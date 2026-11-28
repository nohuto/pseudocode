/*
 * XREFs of ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18026301C
 * Callers:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180262FEC (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 * Callees:
 *     ??0?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x1800B938C (--0-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VUse.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800BA188 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        char a3)
{
  char *v5; // rdi
  __int64 v6; // rdi

  *(_QWORD *)a1 = &wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    a3);
  v5 = (char *)a1 + 56;
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a1 + 56,
    a2 + 56);
  *((_QWORD *)a1 + 38) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  if ( *((_QWORD *)a1 + 38) )
  {
    v6 = *((_QWORD *)a1 + 38);
    if ( v6 )
      v5 = (char *)(v6 + 8);
    else
      v5 = 0LL;
  }
  *((_QWORD *)a1 + 6) = v5;
  *((_QWORD *)a1 + 5) = v5 + 40;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
