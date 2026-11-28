/*
 * XREFs of ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800A5A70
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4620 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 *     ?Release@CAppResolver@@UEAAKXZ @ 0x1800F7FB0 (-Release@CAppResolver@@UEAAKXZ.c)
 * Callees:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppResolverCacheManager *__fastcall CAppResolverCacheManager::`scalar deleting destructor'(
        CAppResolverCacheManager *this,
        char a2)
{
  CAppResolverCacheManager::~CAppResolverCacheManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
