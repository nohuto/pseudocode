/*
 * XREFs of ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18032CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800555DC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18032D390 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinManager::EnumItems(CRecycleBinManager *this, int a2, struct IEnumRecycleItems **a3)
{
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  CRecycleBinManager::_InitializeAllBins(this);
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &CRecycleBinEnumMgr::`vftable';
    *((_QWORD *)v7 + 2) = this;
    v7[6] = a2;
    _InterlockedIncrement((volatile signed __int32 *)this + 4);
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_180501890, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
    CRecycleBinEnumMgr::Release((CRecycleBinEnumMgr *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
