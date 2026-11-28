/*
 * XREFs of ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800F9970
 * Callers:
 *     ?Release@CAppResolver@@UEAAKXZ @ 0x1800F1CA0 (-Release@CAppResolver@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F2060 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800F99B8 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 */

CAppResolverCacheManager *__fastcall CAppResolverCacheManager::`scalar deleting destructor'(
        CAppResolverCacheManager *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  CAppResolverCacheManager::~CAppResolverCacheManager(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
