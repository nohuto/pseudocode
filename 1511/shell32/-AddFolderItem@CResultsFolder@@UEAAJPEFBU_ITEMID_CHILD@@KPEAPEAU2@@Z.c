/*
 * XREFs of ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x180382DD0
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180382E80 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180385B04 (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803853DC (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 */

__int64 __fastcall CResultsFolder::AddFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  int v6; // ebx
  struct _ITEMID_CHILD *v7; // rsi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    v6 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v6 >= 0 )
    {
      v7 = (struct _ITEMID_CHILD *)pv;
      v6 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**((_QWORD **)this + 13) + 64LL))(
             *((_QWORD *)this + 13),
             pv,
             v10);
      if ( v6 >= 0 && a4 )
      {
        *a4 = v7;
        v7 = 0LL;
      }
      CoTaskMemFree(v7);
    }
  }
  return (unsigned int)v6;
}
