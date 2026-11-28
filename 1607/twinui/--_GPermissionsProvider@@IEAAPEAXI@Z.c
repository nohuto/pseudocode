/*
 * XREFs of ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1805B5C54
 * Callers:
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805B5D60 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

LPVOID *__fastcall PermissionsProvider::`scalar deleting destructor'(LPVOID *this)
{
  CAgileObjectContainer *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[6]);
  v2 = (CAgileObjectContainer *)this[1];
  if ( v2 )
  {
    this[1] = 0LL;
    CAgileObjectContainer::Release(v2);
  }
  v3 = (CAgileObjectContainer *)*this;
  if ( *this )
  {
    *this = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  operator delete(this);
  return this;
}
