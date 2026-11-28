/*
 * XREFs of ?_PrepareName@CFSFolder@@IEAAHPEBUtagWIN32_FIND_DATA_EX@@PEADKPEAPEBXPEAI@Z @ 0x18042BC60
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_PrepareName(
        CFSFolder *this,
        const struct tagWIN32_FIND_DATA_EX *a2,
        char *a3,
        __int64 a4,
        char **a5,
        unsigned int *a6)
{
  char *v6; // rsi
  char *v7; // rbx
  int v9; // eax
  __int64 v10; // rcx

  v6 = (char *)a2 + 564;
  v7 = (char *)a2 + 44;
  if ( *((_WORD *)a2 + 282) && !(unsigned int)IsAppCompatModeEnabled(19LL) )
    v7 = v6;
  v9 = DoesStringRoundTripW(v7, a3, 260LL);
  v10 = -1LL;
  if ( v9 )
  {
    do
      ++v10;
    while ( a3[v10] );
    *a6 = v10 + 1;
    *a5 = a3;
    return 0LL;
  }
  else
  {
    do
      ++v10;
    while ( *(_WORD *)&v7[2 * v10] );
    *a6 = 2 * v10 + 2;
    *a5 = v7;
    return 1LL;
  }
}
