/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x1800114D4
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F1EC (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1804C4DA0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x180011308 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        LPVOID *lpMem)
{
  unsigned __int64 v2; // rdi

  if ( *lpMem )
  {
    v2 = 0LL;
    if ( lpMem[1] )
    {
      do
        Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'((void **)*lpMem + v2++);
      while ( v2 < (unsigned __int64)lpMem[1] );
    }
    CoTaskMemFree(*lpMem);
    *lpMem = 0LL;
  }
  lpMem[1] = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
