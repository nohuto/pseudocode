/*
 * XREFs of ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x180384584
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180384B90 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383C10 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolderViewCB::OnGETWORKINGDIR(
        CResultsFolderViewCB *this,
        __int64 a2,
        DWORD a3,
        unsigned __int16 *a4)
{
  __int64 v4; // rax
  int FolderFromItem; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF

  v4 = *((_QWORD *)this + 4);
  v12 = 0LL;
  FolderFromItem = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(v4 + 32))(
                     (char *)this + 32,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &v12);
  if ( FolderFromItem >= 0 )
  {
    v13 = 0LL;
    FolderFromItem = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
                       v12,
                       1LL,
                       &GUID_000214f2_0000_0000_c000_000000000046,
                       &v13);
    if ( FolderFromItem >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
             v13,
             1LL,
             &pv,
             v14) )
      {
        FolderFromItem = -2147467259;
      }
      else
      {
        FolderFromItem = CResultsFolder::GetFolderFromItem(
                           (CResultsFolder *)(*((_QWORD *)this + 10) + 64LL),
                           (const struct _ITEMID_CHILD *)pv,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( FolderFromItem >= 0 )
        {
          if ( SHGetPathFromIDListEx(pidl, a4, a3, 0) )
            FolderFromItem = 0;
          else
            FolderFromItem = ResultFromKnownLastError();
          CoTaskMemFree((LPVOID)pidl);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)FolderFromItem;
}
