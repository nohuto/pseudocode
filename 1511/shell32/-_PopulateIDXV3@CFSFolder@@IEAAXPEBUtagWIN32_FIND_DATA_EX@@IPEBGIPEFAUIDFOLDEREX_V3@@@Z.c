/*
 * XREFs of ?_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z @ 0x18042BBC8
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     ?_PopulateIDXHelper@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEFAUIDFOLDEREX_V3@@@Z @ 0x18042BA38 (-_PopulateIDXHelper@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEFAUIDFOLDEREX_V3@@@Z.c)
 */

void __fastcall CFSFolder::_PopulateIDXV3(
        CFSFolder *this,
        const struct tagWIN32_FIND_DATA_EX *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IDFOLDEREX_V3 *a6)
{
  unsigned __int16 v9; // si

  CFSFolder::_PopulateIDXHelper(this, a2, a6);
  *((_WORD *)a6 + 1) = 8;
  *((_WORD *)a6 + 8) = 42;
  ualstrcpynW((char *)a6 + 42, (char *)a2 + 44, a3 >> 1);
  if ( a4 )
  {
    v9 = a3 + 42;
    *((_WORD *)a6 + 18) = v9;
    ualstrcpynW((char *)a6 + v9, a4, a5);
  }
}
