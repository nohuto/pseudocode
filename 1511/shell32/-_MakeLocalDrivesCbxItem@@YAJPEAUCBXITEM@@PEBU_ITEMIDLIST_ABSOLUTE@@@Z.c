/*
 * XREFs of ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041C354
 * Callers:
 *     ?_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x18041C540 (-_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     MakeCbxItem @ 0x1804F41A8 (MakeCbxItem.c)
 */

__int64 __fastcall _MakeLocalDrivesCbxItem(struct CBXITEM *a1, ITEMIDLIST *pidl)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-E0h]
  int v7; // [rsp+28h] [rbp-D8h]
  LPWSTR ppsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(ppsz[0]) = 1611661312;
  v4 = 1;
  if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String, 260, (unsigned int *)ppsz) >= 0
    && ((__int64)ppsz[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 3 )
  {
    SHGetNameAndFlagsW(pidl, 0, v10, 260, 0LL);
    ppsz[0] = 0LL;
    g_pfn_Str_SetPtrW(ppsz, String);
    MakeCbxItem(a1, v10, ppsz[0], (struct _ITEMIDLIST_ABSOLUTE *)pidl, v6, v7);
    return 0;
  }
  return v4;
}
