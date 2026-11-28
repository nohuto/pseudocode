/*
 * XREFs of ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x180273D00
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18026F290 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026F5D0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180270310 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180274200 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenCommand::_GetLinkTargetFromFirstItem(
        COpenCommand *this,
        struct IShellItemArray *a2,
        struct IShellItem **a3)
{
  int v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // eax
  struct IShellItem *v7; // rax
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v9);
    if ( v4 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v9->lpVtbl->GetAttributes)(
             v9,
             1073807360LL,
             v10);
      v4 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = v9;
          v9 = 0LL;
          v4 = 0;
          *a3 = v7;
        }
      }
      else
      {
        v4 = SHGetTargetItem(
               (_anonymous_namespace_ *)v9,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (struct _ITEMIDLIST_ABSOLUTE **)a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
