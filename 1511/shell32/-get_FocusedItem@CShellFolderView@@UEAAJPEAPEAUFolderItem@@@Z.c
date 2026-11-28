/*
 * XREFs of ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180536A60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013A2E4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1805339B0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180539318 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellFolderView::get_FocusedItem(CShellFolderView *this, struct FolderItem **a2)
{
  int Folder; // esi
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
    Folder = 1;
    if ( v6 )
    {
      if ( (**v6)(v6, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 40LL))(
               v7,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, &v10) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, v10, &pv) >= 0 )
            {
              Folder = CFolderItem_Create(*((struct CFolder **)this + 14), (const struct _ITEMID_CHILD *)pv, a2);
              if ( Folder >= 0 )
              {
                if ( *((_DWORD *)this + 8) )
                  Folder = MakeSafeForScripting((struct IUnknown **)a2);
              }
              CoTaskMemFree(pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Folder;
}
