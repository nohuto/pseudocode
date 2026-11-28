/*
 * XREFs of ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802516A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     SHCreateFileDataObject @ 0x18029C4F0 (SHCreateFileDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::SetSelection(CDefFolderMenu *this, struct IShellItemArray *a2)
{
  void *v4; // rcx
  int EstimatedCount; // esi
  struct _ITEMIDLIST_RELATIVE **v6; // r12
  __int64 v7; // rbp
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-50h] BYREF

  EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v10);
  if ( EstimatedCount >= 0 )
  {
    if ( v10 <= 0x10 )
    {
      SafeRelease<IDataObject>((CIDLDataObj **)this + 10);
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, char *))a2->lpVtbl->BindToHandler)(
                         a2,
                         0LL,
                         &BHID_DataObject,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         (char *)this + 80);
    }
    else
    {
      punk = 0LL;
      if ( !is_mul_ok(0x10uLL, 8uLL) )
        return (unsigned int)-2147024362;
      EstimatedCount = CTCoAllocPolicy::Alloc(v4, 1, 0x80uLL, (void **)&punk);
      if ( EstimatedCount < 0 )
        return (unsigned int)EstimatedCount;
      v6 = (struct _ITEMIDLIST_RELATIVE **)punk;
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= 0x10 )
          break;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                           a2,
                           (unsigned int)v7,
                           &punk);
        if ( EstimatedCount >= 0 )
        {
          EstimatedCount = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v6[v7]);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( EstimatedCount >= 0 );
      if ( EstimatedCount >= 0 )
      {
        SafeRelease<IDataObject>((CIDLDataObj **)this + 10);
        EstimatedCount = SHCreateFileDataObject(
                           (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                           0x10u,
                           v6,
                           0LL,
                           (__int64)this + 80);
        *((_DWORD *)this + 24) = 1;
      }
      FreeIDListArrayChild((LPVOID *)v6, 0x10u);
    }
    if ( EstimatedCount >= 0 )
      IUnknown_Set((IUnknown **)this + 11, (IUnknown *)a2);
  }
  return (unsigned int)EstimatedCount;
}
