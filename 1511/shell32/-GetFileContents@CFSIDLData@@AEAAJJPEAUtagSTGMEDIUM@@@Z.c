/*
 * XREFs of ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18029B314
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029AD90 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x180592D40 (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileContents(CFSIDLData *this, unsigned int a2, struct tagSTGMEDIUM *a3)
{
  int CanCallerAccessFileContents; // ebx
  __int64 v6; // rcx
  LPCITEMIDLIST v7; // rdi
  const ITEMIDLIST *IDListPtr; // rax
  HRESULT v9; // eax
  struct IShellItem *v10; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  STGMEDIUM v16; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  if ( a3 )
  {
    CanCallerAccessFileContents = SHGetItemArrayFromDataObj((__int64)this, (__int64)&v16, (__int64)&ppidlLast);
    if ( CanCallerAccessFileContents >= 0 )
    {
      v7 = ppidlLast;
      if ( a2 < *(_DWORD *)&ppidlLast->mkid.cb )
      {
        psfRoot = 0LL;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&psfRoot);
        CanCallerAccessFileContents = SHBindToObject(
                                        0LL,
                                        (LPCITEMIDLIST)((char *)v7 + *(unsigned int *)((char *)&v7[1].mkid.cb + 1)),
                                        0LL,
                                        &GUID_000214e6_0000_0000_c000_000000000046,
                                        (void **)&psfRoot);
        if ( CanCallerAccessFileContents >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v14);
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, a2);
          CanCallerAccessFileContents = SHBindToFolderIDListParent(
                                          psfRoot,
                                          IDListPtr,
                                          &GUID_000214e6_0000_0000_c000_000000000046,
                                          &v14,
                                          &ppidlLast);
          if ( CanCallerAccessFileContents >= 0 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
            CanCallerAccessFileContents = v9;
            if ( v9 >= 0 )
            {
              CanCallerAccessFileContents = EdpHelpers::CanCallerAccessFileContents((struct IShellItem *)ppvItem, v10);
              if ( CanCallerAccessFileContents >= 0 )
              {
                CanCallerAccessFileContents = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, HBITMAP *))(*(_QWORD *)v14 + 40LL))(
                                                v14,
                                                ppidlLast,
                                                0LL,
                                                &GUID_0000000c_0000_0000_c000_000000000046,
                                                &a3->hBitmap);
                if ( CanCallerAccessFileContents >= 0 )
                  a3->tymed = 4;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                641LL,
                (__int64)"shell\\shell32\\fsdata.cpp",
                (const char *)(unsigned int)v9);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
          }
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v14);
        }
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&psfRoot);
      }
      else
      {
        CanCallerAccessFileContents = -2147221400;
      }
      ReleaseStgMediumHGLOBAL(v6, &v16);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CanCallerAccessFileContents;
}
