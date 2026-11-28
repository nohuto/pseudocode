/*
 * XREFs of GetNonFilteredRoot @ 0x180501E40
 * Callers:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x1802BBB58 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1802BC794 (IDListsDifferOnlyByFilterOrStack.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 *     GetKnownFolderMatchForSQM @ 0x180507DE4 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetNonFilteredRoot(const struct _ITEMIDLIST_RELATIVE *a1, int a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  int v6; // ebx
  ITEMIDLIST *i; // rsi
  BOOL v8; // ebp
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp+18h] BYREF
  void *ppv; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl; i; ILRemoveLastID(i) )
    {
      if ( i->mkid.cb && SHBindToParent(i, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0 )
      {
        v8 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)ppv + 168LL))(
               ppv,
               ppidlLast,
               &pidl) >= 0
          && ((_DWORD)pidl == 2 || a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v8 )
          continue;
      }
      if ( i->mkid.cb )
        goto LABEL_17;
      break;
    }
    if ( a1 && *(_WORD *)a1 )
    {
      v6 = -2147467259;
      goto LABEL_18;
    }
LABEL_17:
    v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)i, a3);
LABEL_18:
    CoTaskMemFree(i);
  }
  return (unsigned int)v6;
}
