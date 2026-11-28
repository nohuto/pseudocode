/*
 * XREFs of ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803ABC8C
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1803A9C70 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x1803AA0B0 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1803AB270 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x1803AD204 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x1803AD6C0 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CScopeDialog::_FindTreeItem(IUnknown **this, struct IShellItem *a2, struct IShellItem **a3)
{
  int Related; // esi
  int v7; // r8d
  IUnknown *v8; // r12
  struct IShellItem **v9; // r14
  int v10; // r13d
  int v11; // r8d
  unsigned int v13; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem **v14; // [rsp+38h] [rbp-48h]
  struct IShellItem *v15; // [rsp+40h] [rbp-40h]
  CScopeDialog *v16; // [rsp+48h] [rbp-38h]
  IUnknown *ppunk; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  BOOL v19[2]; // [rsp+60h] [rbp-20h] BYREF
  BOOL v20[2]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v21[8]; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  v14 = a3;
  v16 = (CScopeDialog *)this;
  v15 = a2;
  Related = IsAutoList(a2, a2, &v13);
  if ( Related >= 0 )
  {
    if ( !v13 || (unsigned int)IsLibrary(a2) || ((_BYTE)this[11] & 2) != 0 )
    {
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    }
    else
    {
      Related = BindCtx_CreateWithObjectParam(L"Full Parse Bind", 0LL, (LPBC *)&punk);
      if ( Related >= 0 )
      {
        v8 = punk;
        Related = _GetRelatedItem<IIdentityName>(
                    (_DWORD)a2,
                    (_DWORD)punk,
                    v7,
                    (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (__int64)v20);
        if ( Related >= 0 )
        {
          ppunk = this[23];
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->AddRef)(ppunk);
          v9 = v14;
          v10 = 1;
          v13 = 5;
          do
          {
            if ( !v10
              || (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**((_QWORD **)v16 + 8) + 144LL))(
                   *((_QWORD *)v16 + 8),
                   ppunk,
                   v13,
                   &punk) )
            {
              break;
            }
            v13 = 0;
            IUnknown_Set(&ppunk, punk);
            Related = _GetRelatedItem<IIdentityName>(
                        (_DWORD)ppunk,
                        (_DWORD)v8,
                        v11,
                        (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (__int64)v19);
            if ( Related >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(**(_QWORD **)v20 + 56LL))(
                      *(_QWORD *)v20,
                      *(_QWORD *)v19,
                      0x10000000LL,
                      v21) )
              {
                v10 = 0;
                Related = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))ppunk->lpVtbl->QueryInterface)(
                            ppunk,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            v9);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          while ( Related >= 0 );
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          if ( v10 )
            Related = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v15->lpVtbl->QueryInterface)(
                        v15,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        v14);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
        }
        ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
      }
    }
  }
  return (unsigned int)Related;
}
