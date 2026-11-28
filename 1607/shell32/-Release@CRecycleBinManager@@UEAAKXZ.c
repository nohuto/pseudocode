/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800AF260
 * Callers:
 *     ??1?$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ @ 0x18005982C (--1-$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x1800AAC40 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800ADF90 (CRecycleBinManager_CreateInstance.c)
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1800B0470 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1801B8E50 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x1803C0F70 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803C12E0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800AF2A4 (--1CRecycleBinManager@@EEAA@XZ.c)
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
