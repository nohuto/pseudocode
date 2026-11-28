/*
 * XREFs of ??1CItemTranslatedEvent@@UEAA@XZ @ 0x18044D30C
 * Callers:
 *     ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x18044D4B0 (--_ECItemTranslatedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x18044E1E0 (-OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v3 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
