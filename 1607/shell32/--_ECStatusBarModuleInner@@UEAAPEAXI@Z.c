/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18011B310
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18011B344 (--1CStatusBarModuleInner@@UEAA@XZ.c)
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
