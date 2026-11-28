/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1802A3410
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x1803E4230 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

ConflictInterruptElement *__fastcall ConflictInterruptElement::`scalar deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 192);
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 192));
  CZeroInitNew::operator delete(*v2);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
