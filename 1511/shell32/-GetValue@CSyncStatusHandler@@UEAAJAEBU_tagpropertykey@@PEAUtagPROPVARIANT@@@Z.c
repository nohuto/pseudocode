/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180028080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        LPCITEMIDLIST *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10[6]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( this[3] )
  {
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v10);
    if ( (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[3]->mkid.cb)(
           this[3],
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           v10) < 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      v3 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)&this[3]->mkid.cb + 24LL))(
               this[3],
               ppv,
               a2,
               a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10[0] + 40LL))(
             v10[0],
             this[4],
             v7,
             a2,
             a3);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v10);
  }
  return (unsigned int)v3;
}
