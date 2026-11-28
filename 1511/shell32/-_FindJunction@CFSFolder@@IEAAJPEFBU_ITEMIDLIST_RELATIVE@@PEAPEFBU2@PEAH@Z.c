/*
 * XREFs of ?_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x180425C7C
 * Callers:
 *     ?_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x18021B90C (-_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1800984A0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_FindJunction(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        int *a4)
{
  int v4; // edi
  const ITEMIDLIST *v9; // rax
  char v10; // al
  LPVOID pv; // [rsp+20h] [rbp-4E8h] BYREF
  _BYTE v13[1184]; // [rsp+30h] [rbp-4D8h] BYREF

  *a4 = 1;
  v4 = 0;
  *a3 = 0LL;
  while ( !*a3 && a2 && *(_WORD *)a2 )
  {
    v9 = CFSFolder::_IsValidID(this, a2);
    if ( v9 )
    {
      v10 = v9->mkid.abID[0];
      if ( v10 >= 0 )
      {
        if ( (((v10 & 0x37) - 50) & 0xFB) == 0 )
        {
          v4 = SHILCloneFirst((const ITEMIDLIST *)a2, (LPITEMIDLIST *)&pv);
          if ( v4 >= 0 )
          {
            CFileSysItemString::CFileSysItemString(
              (CFileSysItemString *)v13,
              this,
              (const struct _ITEMIDLIST_RELATIVE *)pv,
              0LL);
            if ( (CFileSysItemString::ClassFlags((CFileSysItemString *)v13) & 0x500000) != 0 )
              *a3 = a2;
            CoTaskMemFree(pv);
            CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
          }
        }
      }
      else
      {
        *a3 = a2;
      }
    }
    a2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  if ( !*a3 )
    *a4 = 0;
  return (unsigned int)v4;
}
