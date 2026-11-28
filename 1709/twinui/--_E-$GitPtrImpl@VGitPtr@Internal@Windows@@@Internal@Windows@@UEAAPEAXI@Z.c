/*
 * XREFs of ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F04B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801F6578 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

Windows::Internal::GitPtr *__fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vector deleting destructor'(
        Windows::Internal::GitPtr *this,
        char a2)
{
  bool v2; // zf

  v2 = this->_cookie == 0;
  this->__vftable = (Windows::Internal::GitPtr_vtbl *)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v2 )
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
