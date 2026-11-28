/*
 * XREFs of ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x180418AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18009DCA0 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

COtherUsersBarrierPage *__fastcall COtherUsersBarrierPage::`scalar deleting destructor'(
        COtherUsersBarrierPage *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  CoTaskMemFree(v5);
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
