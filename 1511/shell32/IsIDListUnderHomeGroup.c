/*
 * XREFs of IsIDListUnderHomeGroup @ 0x180116DC0
 * Callers:
 *     ConvertItemEnumMode @ 0x180118684 (ConvertItemEnumMode.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x180153A10 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall IsIDListUnderHomeGroup(const ITEMIDLIST *a1)
{
  char v1; // si
  __int64 v2; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( (int)SHILCloneFirst(a1, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             v6) >= 0 )
      {
        v2 = *(_QWORD *)&CLSID_OtherUsersFolder.Data1 - v6[0];
        if ( *(_QWORD *)&CLSID_OtherUsersFolder.Data1 == v6[0] )
          v2 = *(_QWORD *)CLSID_OtherUsersFolder.Data4 - v6[1];
        if ( !v2 )
          v1 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v1;
}
