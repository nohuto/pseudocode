/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800B0610
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180011CD8 (-InternalRelease@-$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE9AC (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x18017B490 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180373570 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1800B06E0 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRecycleBinManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
