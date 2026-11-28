/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800A80E0
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A64B8 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1800A92C4 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x1800AB920 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x180118640 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18032ABA0 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18032AEE0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800A811C (--1CRecycleBinManager@@EEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
