/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180055880
 * Callers:
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180052890 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800542C0 (CRecycleBinManager_CreateInstance.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x1800A7F60 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x180117DC0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18032D390 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18032D6D0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800558E4 (--1CRecycleBinManager@@EEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
