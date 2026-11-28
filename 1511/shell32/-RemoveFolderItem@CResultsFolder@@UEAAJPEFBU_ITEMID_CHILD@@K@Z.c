/*
 * XREFs of ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x180384D20
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180384DB0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803853DC (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 */

__int64 __fastcall CResultsFolder::RemoveFolderItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    v4 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**((_QWORD **)this + 13) + 80LL))(
             *((_QWORD *)this + 13),
             pv,
             v7);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
