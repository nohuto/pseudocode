/*
 * XREFs of BindUpToInterface @ 0x18011895C
 * Callers:
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180118718 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804FD54C (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall BindUpToInterface(IUnknown *punk, struct _ITEMIDLIST_RELATIVE **a2, __int64 a3, _QWORD *a4)
{
  int v7; // r15d
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+38h] [rbp-8h] BYREF
  IUnknown *ppunk; // [rsp+88h] [rbp+48h] BYREF
  IUnknown *punka; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = 0;
  v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop, a2);
  while ( v8 >= 0 )
  {
    if ( !ppunk || v7 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, __int64, _QWORD *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           a3,
           a4) >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
             ppunk,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v10 + 32LL))(
               v10,
               0LL,
               0LL,
               &pv);
        if ( v8 >= 0 )
          v8 = _ILCombineAndFree((ITEMIDLIST *)pv, (ITEMIDLIST *)*a2, (ITEMIDLIST **)a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    SafeRelease<IShellItemArray>((__int64 *)&punka);
  }
  SafeRelease<IShellItemArray>((__int64 *)&ppunk);
  if ( !v7 )
  {
    if ( v8 < 0 )
    {
LABEL_14:
      CoTaskMemFree(*a2);
      *a2 = 0LL;
      return (unsigned int)v8;
    }
    v8 = -2147467262;
  }
  if ( v8 < 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
