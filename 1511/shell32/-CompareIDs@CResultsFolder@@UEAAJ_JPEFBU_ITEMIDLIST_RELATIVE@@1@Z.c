/*
 * XREFs of ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180383330
 * Callers:
 *     <none>
 * Callees:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803849A0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803857C8 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803857F8 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1804F9D14 (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x1804F9D78 (ILRemoveHiddenID.c)
 */

__int64 __fastcall CResultsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bp
  __int64 v6; // r14
  int v8; // edi
  unsigned int FolderIndex; // r14d
  int v11; // edx
  unsigned __int16 v12; // cx
  int v13; // esi
  int v14; // eax
  void *v15; // r14
  unsigned int PidlVersion; // ebx
  unsigned int v17; // eax
  int v18; // ebx
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  LPVOID v23; // [rsp+38h] [rbp-50h] BYREF
  void *v24; // [rsp+40h] [rbp-48h] BYREF

  v21 = a2;
  v4 = -1;
  v6 = a2 & 0x10000000;
  v22 = v6;
  v8 = a2;
  if ( (a2 & 0x10000000) != 0 )
  {
    FolderIndex = CResultsFolder::_GetFolderIndex(a3);
    v11 = FolderIndex - CResultsFolder::_GetFolderIndex(a4);
    if ( v11 >= 0 )
      v12 = v11 > 0;
    else
      v12 = -1;
    v13 = v12;
    if ( v12 )
      return (unsigned int)v13;
    v13 = CResultsFolder::QueryFolderInterface(
            (CResultsFolder *)(this + 32),
            FolderIndex,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v24);
    if ( v13 >= 0 )
    {
      v13 = SHILCloneFirst((const ITEMIDLIST *)a3, (LPITEMIDLIST *)&v23);
      if ( v13 >= 0 )
      {
        v14 = SHILCloneFirst((const ITEMIDLIST *)a4, (LPITEMIDLIST *)&pv);
        v15 = v23;
        v13 = v14;
        if ( v14 >= 0 )
        {
          if ( (unsigned int)ILRemoveHiddenID(v23, 3203334158LL) )
            ILExpungeRemovedHiddenIDs(v15);
          if ( (unsigned int)ILRemoveHiddenID(pv, 3203334158LL) )
            ILExpungeRemovedHiddenIDs(pv);
          v13 = (*(__int64 (__fastcall **)(void *, __int64, void *, LPVOID))(*(_QWORD *)v24 + 56LL))(v24, v21, v15, pv);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v15);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      v8 = v21;
    }
    v6 = v22;
  }
  else
  {
    v13 = CompareIDsImpl((CControlPanelCategoryFolder *)(this & -(__int64)(this != 32)), a2, a3, a4);
  }
  if ( !v13 && v8 < 0 && !v6 )
  {
    PidlVersion = CResultsFolder::_GetPidlVersion(a3);
    v17 = CResultsFolder::_GetPidlVersion(a4);
    if ( PidlVersion )
    {
      if ( v17 )
      {
        v18 = PidlVersion - v17;
        if ( v18 >= 0 )
          return v18 > 0;
        return v4;
      }
    }
  }
  return (unsigned int)v13;
}
