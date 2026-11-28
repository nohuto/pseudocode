/*
 * XREFs of ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x18044CF24
 * Callers:
 *     ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180043DE0 (-OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800CBDF0 (-OnItemsAdded@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnPrepareDone@CCollectionSink@@UEAAJIJ@Z @ 0x1800CBF10 (-OnPrepareDone@CCollectionSink@@UEAAJIJ@Z.c)
 *     ?OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800CBF90 (-OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800CC010 (-OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x18044D0D4 (--0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x18044D14C (--0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ?OnCancelled@CCollectionSink@@UEAAJXZ @ 0x18044DE60 (-OnCancelled@CCollectionSink@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
