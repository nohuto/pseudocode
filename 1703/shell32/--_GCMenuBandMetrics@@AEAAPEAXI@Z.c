/*
 * XREFs of ??_GCMenuBandMetrics@@AEAAPEAXI@Z @ 0x1800B9CE0
 * Callers:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800B9BF0 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuBandMetrics *__fastcall CMenuBandMetrics::`scalar deleting destructor'(CMenuBandMetrics *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &CMenuBandMetrics::`vftable';
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
    DeleteObject(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    DeleteObject(v3);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
    DeleteObject(v4);
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
    DeleteObject(v5);
  v6 = (void *)*((_QWORD *)this + 9);
  if ( v6 )
    DeleteObject(v6);
  v7 = (void *)*((_QWORD *)this + 10);
  if ( v7 )
    DeleteObject(v7);
  CZeroInitNew::operator delete(this);
  return this;
}
