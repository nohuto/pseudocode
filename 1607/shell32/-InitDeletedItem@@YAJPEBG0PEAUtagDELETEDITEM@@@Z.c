/*
 * XREFs of ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x180093564
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180352434 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180355844 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1804982F0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18029D450 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall InitDeletedItem(const unsigned __int16 *a1, const unsigned __int16 *a2, struct tagDELETEDITEM *a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // r9

  v3 = -1LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_QWORD *)a3 + 3) = 0LL;
  v6 = 0;
  if ( a1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a1[v7] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)a1, (_DWORD)a2, (_DWORD)a1, v7);
    if ( v6 < 0 )
      goto LABEL_9;
  }
  if ( a2 )
  {
    do
      ++v3;
    while ( a2[v3] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)a1, (_DWORD)a2, (_DWORD)a2, v3);
  }
  if ( v6 < 0 )
LABEL_9:
    UnInitDeletedItem(a3);
  return (unsigned int)v6;
}
