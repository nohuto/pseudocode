/*
 * XREFs of ??1CItemTranslatedEvent@@UEAA@XZ @ 0x1803BDC40
 * Callers:
 *     ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1803BDD70 (--_ECItemTranslatedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803BE3D0 (-OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v2 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
