/*
 * XREFs of ?GetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18057D914
 * Callers:
 *     ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0 (-GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetTargetItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // edi
  int v7; // eax
  LPBC v9; // [rsp+30h] [rbp-20h] BYREF
  BOOL v10[2]; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v11[4]; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  *(_QWORD *)v10 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _DWORD *))lpVtbl->GetAttributes)(a1, 0x10000LL, v11);
  if ( v6 >= 0 )
  {
    if ( (v11[0] & 0x10000) != 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
      v6 = BindCtx_CreateWithObjectParam(L"Don't Resolve Link", 0LL, &v9);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
        ((void (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
          a1,
          v9,
          &BHID_LinkTargetItem,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          v10);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    }
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)v10 )
        v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v10)(
               *(_QWORD *)v10,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
      else
        v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
      v6 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
  return (unsigned int)v6;
}
