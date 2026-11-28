/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18000F510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18000F53C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
