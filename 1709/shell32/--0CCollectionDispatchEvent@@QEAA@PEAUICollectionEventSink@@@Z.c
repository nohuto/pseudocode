/*
 * XREFs of ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1803BDA38
 * Callers:
 *     ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180012FF0 (-OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013070 (-OnItemsAdded@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x18007EF30 (-OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnPrepareDone@CCollectionSink@@UEAAJIJ@Z @ 0x18007EFB0 (-OnPrepareDone@CCollectionSink@@UEAAJIJ@Z.c)
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007F010 (-OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x1803BDAB0 (--0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x1803BDB14 (--0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ?OnCancelled@CCollectionSink@@UEAAJXZ @ 0x1803BE090 (-OnCancelled@CCollectionSink@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CCollectionDispatchEvent *__fastcall CCollectionDispatchEvent::CCollectionDispatchEvent(
        CCollectionDispatchEvent *this,
        struct ICollectionEventSink *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
