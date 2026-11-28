/*
 * XREFs of ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DF810
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802635BC (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E0FA0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803E1D40 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803E1D70 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // si
  __int64 v9; // r13
  unsigned int FolderIndex; // ebp
  int v11; // edx
  unsigned __int16 v12; // cx
  int v13; // ebx
  int v14; // eax
  struct _ITEMID_CHILD *v15; // rdi
  ITEMIDLIST *v16; // rbp
  unsigned int PidlVersion; // edi
  unsigned int v18; // eax
  int v19; // edi
  struct _ITEMID_CHILD *v21; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  void *v23; // [rsp+40h] [rbp-58h] BYREF

  v4 = -1;
  v9 = a2 & 0x10000000;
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
            &v23);
    if ( v13 >= 0 )
    {
      v13 = SHILCloneFirst(a3, &v21);
      if ( v13 >= 0 )
      {
        v14 = SHILCloneFirst(a4, (struct _ITEMID_CHILD **)&pv);
        v15 = v21;
        v13 = v14;
        if ( v14 >= 0 )
        {
          if ( (unsigned int)ILRemoveHiddenID((const ITEMIDLIST *)v21, -1091633138) )
            ILExpungeRemovedHiddenIDs((const ITEMIDLIST *)v15);
          v16 = (ITEMIDLIST *)pv;
          if ( (unsigned int)ILRemoveHiddenID((const ITEMIDLIST *)pv, -1091633138) )
            ILExpungeRemovedHiddenIDs(v16);
          v13 = (*(__int64 (__fastcall **)(void *, __int64, struct _ITEMID_CHILD *, ITEMIDLIST *))(*(_QWORD *)v23 + 56LL))(
                  v23,
                  a2,
                  v15,
                  v16);
          CoTaskMemFree(v16);
        }
        CoTaskMemFree(v15);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  else
  {
    v13 = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 32)), a2, a3, a4);
  }
  if ( !v13 && (a2 & 0x80000000) != 0 && !v9 )
  {
    PidlVersion = CResultsFolder::_GetPidlVersion(a3);
    v18 = CResultsFolder::_GetPidlVersion(a4);
    if ( PidlVersion )
    {
      if ( v18 )
      {
        v19 = PidlVersion - v18;
        if ( v19 >= 0 )
          return v19 > 0;
        return v4;
      }
    }
  }
  return (unsigned int)v13;
}
