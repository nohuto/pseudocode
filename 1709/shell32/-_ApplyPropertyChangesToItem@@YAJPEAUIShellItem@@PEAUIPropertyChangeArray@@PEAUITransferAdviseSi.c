/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18023FC30
 * Callers:
 *     SHApplyPropertiesToItem @ 0x1802405E0 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x18023EE84 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18023EFEC (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023F03C (--4-$unique_ptr@VCApplyPropertiesUndo@@U-$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x18023F0F0 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180240340 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 */

__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  unsigned int v4; // r15d
  HRESULT v9; // edi
  int PropertyStore; // eax
  CApplyPropertiesUndo *v11; // rbx
  int v12; // eax
  int v13; // eax
  void **unique; // rax
  __int64 *v15; // rbx
  char v17; // [rsp+40h] [rbp-89h]
  void *lpMem; // [rsp+48h] [rbp-81h] BYREF
  void *v19; // [rsp+50h] [rbp-79h] BYREF
  struct IPropertyStore *v20; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-69h] BYREF
  __int64 v22; // [rsp+68h] [rbp-61h] BYREF
  struct IPropertyStore *v23; // [rsp+70h] [rbp-59h] BYREF
  __int64 v24; // [rsp+78h] [rbp-51h] BYREF
  CApplyPropertiesUndo *v25; // [rsp+80h] [rbp-49h] BYREF
  PROPVARIANT propvar; // [rsp+88h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-29h] BYREF
  PROPERTYKEY key; // [rsp+B8h] [rbp-11h] BYREF

  v4 = 0;
  if ( !ppv
    || (v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        v9 >= 0) )
  {
    v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v21);
    if ( v9 < 0 )
      goto LABEL_45;
    if ( v21 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      PropertyStore = _GetPropertyStore(a1, a2, a3, &v20);
      v9 = PropertyStore;
      if ( PropertyStore >= 0 && ShouldProceedWithOperation(PropertyStore) )
      {
        wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v25);
        v11 = v25;
        v17 = 0;
        v9 = v25 == 0LL ? 0x8007000E : 0;
        if ( v25 )
        {
          do
          {
            if ( v4 >= v21 )
              break;
            v22 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                   a2,
                   v4,
                   &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                   &v22);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v22 + 32LL))(v22, &key);
              if ( v9 >= 0 )
              {
                do
                {
                  memset(&pvar, 0, sizeof(pvar));
                  memset(&propvar, 0, sizeof(propvar));
                  v12 = PSApplyPropertyChangeToStore(v20, v22, &pvar, &propvar);
                  v9 = v12;
                  if ( v12 < 0 )
                  {
                    if ( a3 )
                      v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                             a3,
                             a1,
                             &key,
                             (unsigned int)v12);
                  }
                  else
                  {
                    if ( v12 == 1 )
                    {
                      v9 = 0;
                      if ( !v17 )
                      {
                        v24 = 0LL;
                        v17 = 1;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                        if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                               a1,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &v24) >= 0
                          && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
                          v23 = 0LL;
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
                          v13 = _GetPropertyStore(a1, a2, a3, &v23);
                          if ( v13 >= 0 && ShouldProceedWithOperation(v13) )
                          {
                            Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v20, (__int64 *)&v23);
                            v4 = -1;
                            unique = (void **)wil::make_unique_nothrow<CApplyPropertiesUndo,>((CApplyPropertiesUndo **)&lpMem);
                            wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::operator=(
                              (void **)&v25,
                              unique);
                            v15 = (__int64 *)lpMem;
                            if ( lpMem )
                            {
                              if ( *(_DWORD *)lpMem )
                                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)lpMem + 1) + 32LL))(
                                  *((_QWORD *)lpMem + 1),
                                  *((_QWORD *)lpMem + 2),
                                  *((unsigned int *)lpMem + 1));
                              SafeRelease<IUpdatableItemSet>(v15 + 1);
                              SafeRelease<IUpdatableItemSet>(v15 + 2);
                              CZeroInitNew::operator delete(v15);
                            }
                            v11 = v25;
                            v9 = v25 != 0LL ? 2555908 : -2147024882;
                          }
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                      }
                    }
                    else if ( v12 != 2555908 )
                    {
                      CApplyPropertiesUndo::AppliedPropertyToItem(v11, a1, &key, &pvar, &propvar);
                      if ( ppv )
                      {
                        v9 = PSCreateSimplePropertyChange(
                               PKA_SET,
                               &key,
                               &propvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &v19);
                        if ( v9 >= 0 )
                        {
                          v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *))(*ppv)->lpVtbl->InsertAt)(*ppv, v4, v19);
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
                        }
                      }
                    }
                    PropVariantClear(&pvar);
                    PropVariantClear(&propvar);
                  }
                }
                while ( v9 == 2555908 );
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            ++v4;
          }
          while ( !v9 );
        }
        if ( ShouldProceedWithOperation(v9) )
        {
          v9 = ((__int64 (__fastcall *)(struct IPropertyStore *))v20->lpVtbl->Commit)(v20);
          if ( v9 < 0 )
          {
            if ( a3 )
              v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                     a3,
                     a1,
                     0LL,
                     (unsigned int)v9,
                     0LL,
                     0);
          }
          else
          {
            *((_DWORD *)v11 + 1) = 1;
          }
        }
        if ( v11 )
        {
          if ( *(_DWORD *)v11 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v11 + 1) + 32LL))(
              *((_QWORD *)v11 + 1),
              *((_QWORD *)v11 + 2),
              *((unsigned int *)v11 + 1));
          SafeRelease<IUpdatableItemSet>((__int64 *)v11 + 1);
          SafeRelease<IUpdatableItemSet>((__int64 *)v11 + 2);
          CZeroInitNew::operator delete(v11);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    if ( v9 < 0 )
    {
LABEL_45:
      if ( ppv )
        SafeRelease<IShellFolder3>((__int64 *)ppv);
    }
  }
  return (unsigned int)v9;
}
