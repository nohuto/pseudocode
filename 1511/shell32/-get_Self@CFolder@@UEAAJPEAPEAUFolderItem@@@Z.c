/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180538F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1805339B0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x180538D28 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180539318 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::get_Self(__int64 SecuritySet, struct FolderItem **a2)
{
  int SafeForScripting; // esi
  _WORD *v5; // rax
  const struct _ITEMID_CHILD *ID; // rax
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *(_DWORD *)(SecuritySet + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = *(_WORD **)(SecuritySet + 128);
    if ( v5 && *v5 )
    {
      SafeForScripting = CFolder::_ParentFolder((CFolder *)SecuritySet, (struct Folder **)SecuritySeta);
      if ( SafeForScripting < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)SafeForScripting;
      }
    }
    else
    {
      *(_QWORD *)SecuritySeta = SecuritySet;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)SecuritySet + 8LL))(SecuritySet);
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(SecuritySet + 128));
    SafeForScripting = CFolderItem_Create(*(struct CFolder **)SecuritySeta, ID, a2);
    if ( SafeForScripting >= 0 && *(_DWORD *)(SecuritySet + 24) )
      SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySeta + 16LL))(*(_QWORD *)SecuritySeta);
  }
  return (unsigned int)SafeForScripting;
}
