/*
 * XREFs of ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x1803856F4
 * Callers:
 *     ?GetDefaultColumn@CResultsFolder@@UEAAJKPEAK0@Z @ 0x180383720 (-GetDefaultColumn@CResultsFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x1803837A0 (-GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803839C0 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180384430 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CResultsFolder::_GetDetailsFolder(CResultsFolder *this)
{
  HRESULT v1; // ebx
  void **ppv; // rdi
  HRESULT v3; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  ppv = (void **)((char *)this + 160);
  if ( !*((_QWORD *)this + 20) )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x8000u, 0LL, &ppidl);
    if ( v3 == -2147024891 )
      v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x4000u, 0LL, &ppidl);
    if ( v3 >= 0 || (v1 = SHGetKnownFolderIDList(&FOLDERID_Profile, 0x4000u, 0LL, &ppidl), v1 >= 0) )
    {
      v1 = SHBindToObject(0LL, ppidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v1;
}
