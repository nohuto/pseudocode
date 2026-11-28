/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180010118
 * Callers:
 *     _IconEvent @ 0x1800C91E0 (_IconEvent.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x1802C10B0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x180010220 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x18006DC50 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800B62A4 (-IconCacheReady@@YAHXZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 IconCacheHandleAssociationChanged()
{
  struct IconCacheTelemetry *v0; // rax
  const struct _TlgProvider_t *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  CIconCache *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  DWORD v8; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-90h]
  char pData[32]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v12; // [rsp+1A0h] [rbp+A0h]
  int v13; // [rsp+1A8h] [rbp+A8h]
  int v14; // [rsp+1ACh] [rbp+ACh]

  v0 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v9,
    *((_QWORD *)v0 + 1),
    "HandleAssociationChange");
  v9[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(v9);
  v1 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v1 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0;
    v8 = CurrentThreadId;
    v12 = &v8;
    v13 = 4;
    v7 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v9);
    TlgWrite(v1, &unk_180645384, (LPCGUID)(v10 + 8), v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(v9);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v2);
  if ( (unsigned int)IconCacheReady() )
    CIconCache::HandleAssociationChanged(v3);
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v4);
  wil::ActivityBase<1,35184372088832,5>::Stop(v9, 0LL);
  v9[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v9);
  return wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v9);
}
