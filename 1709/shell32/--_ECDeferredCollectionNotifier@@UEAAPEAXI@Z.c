/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x180231C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x180231A7C (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
