/*
 * XREFs of ??_ECShortcutInfoEnumerator@@UEAAPEAXI@Z @ 0x1801859B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 */

CCacheInstance **__fastcall CShortcutInfoEnumerator::`vector deleting destructor'(CCacheInstance **this, char a2)
{
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
