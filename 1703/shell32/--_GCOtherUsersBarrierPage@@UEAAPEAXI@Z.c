/*
 * XREFs of ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803A6C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x180088EF4 (--1CElementWithSite@@MEAA@XZ.c)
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
