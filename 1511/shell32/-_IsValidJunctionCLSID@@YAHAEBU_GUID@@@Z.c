/*
 * XREFs of ?_IsValidJunctionCLSID@@YAHAEBU_GUID@@@Z @ 0x18042B47C
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsValidJunctionCLSID(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 && (int)SHRegGetCLSIDKey(a1, 0LL, 0LL, 0LL, 1, &hKey) >= 0 )
  {
    v1 = 1;
    RegCloseKey(hKey);
  }
  return v1;
}
