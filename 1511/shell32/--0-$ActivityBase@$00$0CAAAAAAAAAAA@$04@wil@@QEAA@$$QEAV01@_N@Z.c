/*
 * XREFs of ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800ABEFC
 * Callers:
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CD550 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     sub_1805AA970 @ 0x1805AA970 (sub_1805AA970.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1800C6028 (--0ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        bool a3)
{
  char *v5; // rdi
  __int64 v7; // rdi

  *(_QWORD *)a1 = &wil::ActivityBase<1,35184372088832,5>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    a3);
  v5 = (char *)a1 + 56;
  wil::ActivityBase<1,35184372088832,5>::ActivityData::ActivityData((char *)a1 + 56, a2 + 56);
  *((_QWORD *)a1 + 39) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *((_QWORD *)a1 + 39) )
  {
    v7 = *((_QWORD *)a1 + 39);
    if ( v7 )
      v5 = (char *)(v7 + 8);
    else
      v5 = 0LL;
  }
  *((_QWORD *)a1 + 6) = v5;
  *((_QWORD *)a1 + 5) = v5 + 48;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
