/*
 * XREFs of ?_PopulateID@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEBXIHPEFAUIDFOLDER@@@Z @ 0x180257BD4
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

void __fastcall CFSFolder::_PopulateID(
        CFSFolder *this,
        const struct tagWIN32_FIND_DATA_EX *a2,
        const void *a3,
        unsigned int a4,
        int a5,
        struct IDFOLDER *a6)
{
  size_t v9; // r15
  char v10; // cl
  __int64 v11; // rax
  WORD FatDate[2]; // [rsp+20h] [rbp-38h] BYREF
  WORD FatTime; // [rsp+24h] [rbp-34h] BYREF

  v9 = a4;
  *((_DWORD *)a6 + 1) = *((_DWORD *)a2 + 8);
  *((_WORD *)a6 + 6) = *(_WORD *)a2;
  if ( FileTimeToDosDateTime((const FILETIME *)((char *)a2 + 20), FatDate, &FatTime) )
  {
    *((_WORD *)a6 + 4) = FatDate[0];
    *((_WORD *)a6 + 5) = FatTime;
  }
  else if ( *((unsigned int *)a2 + 5) + ((unsigned __int64)*((unsigned int *)a2 + 6) << 32) )
  {
    *((_WORD *)a6 + 4) = 1;
  }
  memcpy_0((char *)a6 + 14, a3, v9);
  v10 = 50 - ((*(_BYTE *)a2 & 0x10) != 0);
  *((_BYTE *)a6 + 2) = v10;
  v11 = *((_QWORD *)this + 63) - *(_QWORD *)&FOLDERID_PublicDesktop.Data1;
  if ( !v11 )
    v11 = *((_QWORD *)this + 64) - *(_QWORD *)FOLDERID_PublicDesktop.Data4;
  if ( !v11 )
    *((_BYTE *)a6 + 2) = v10 | 0x38;
  if ( a5 )
    *((_BYTE *)a6 + 2) |= 0x34u;
}
