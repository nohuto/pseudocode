/*
 * XREFs of ??1CItemMovedEvent@@UEAA@XZ @ 0x18044D280
 * Callers:
 *     ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x18044D470 (--_GCItemMovedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x18044E130 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemMovedEvent::~CItemMovedEvent(CItemMovedEvent *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v3 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
