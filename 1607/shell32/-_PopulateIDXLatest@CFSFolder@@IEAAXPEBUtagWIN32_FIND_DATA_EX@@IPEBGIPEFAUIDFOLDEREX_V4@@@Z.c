/*
 * XREFs of ?_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z @ 0x180257AC4
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_PopulateIDXHelper@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEFAUIDFOLDEREX_V3@@@Z @ 0x180257CD4 (-_PopulateIDXHelper@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEFAUIDFOLDEREX_V3@@@Z.c)
 */

void __fastcall CFSFolder::_PopulateIDXLatest(
        CFSFolder *this,
        const struct tagWIN32_FIND_DATA_EX *a2,
        __int16 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IDFOLDEREX_V4 *a6)
{
  unsigned __int16 v9; // di
  WORD FatTime[2]; // [rsp+20h] [rbp-48h] BYREF
  WORD FatDate; // [rsp+24h] [rbp-44h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-40h] BYREF

  CFSFolder::_PopulateIDXHelper(this, a2, a6);
  *((_WORD *)a6 + 1) = 9;
  *((_WORD *)a6 + 8) = 46;
  ualstrcpynW((char *)a6 + 46, (char *)a2 + 44);
  if ( a4 )
  {
    v9 = a3 + 46;
    *((_WORD *)a6 + 18) = v9;
    ualstrcpynW((char *)a6 + v9, a4);
  }
  *(_DWORD *)((char *)a6 + 42) = 0;
  if ( FileTimeToDosDateTime((const FILETIME *)((char *)a2 + 20), &FatDate, FatTime) )
  {
    if ( DosDateTimeToFileTime(FatDate, FatTime[0], &FileTime) )
      *(_DWORD *)((char *)a6 + 42) = FileTime.dwLowDateTime - *((_DWORD *)a2 + 5);
  }
}
