/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802897D4
 * Callers:
 *     SHApplyPropertiesToItem @ 0x18028A0F0 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180023614 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18015463C (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1RegistryObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18021F80C (--1RegistryObserver@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F9D0 (--1-$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180228C48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180288A98 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x180288BB0 (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x180288C98 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180289E1C (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 */

__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  unsigned int v4; // r12d
  struct IPropertyChangeArray *v7; // rdi
  HRESULT v9; // esi
  __int64 *v10; // rax
  int PropertyStore; // eax
  struct IPropertyChangeArray v12; // rdi
  __int64 v13; // rbx
  char v14; // bl
  int v15; // eax
  struct IShellItemVtbl *lpVtbl; // rbx
  __int64 *v17; // rax
  __int64 *v18; // rax
  int v19; // eax
  char v21; // [rsp+30h] [rbp-99h]
  __int64 *v23; // [rsp+40h] [rbp-89h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-81h] BYREF
  __int64 v25; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-71h] BYREF
  __int64 v27; // [rsp+60h] [rbp-69h] BYREF
  __int64 v28; // [rsp+68h] [rbp-61h] BYREF
  __int64 v29; // [rsp+70h] [rbp-59h] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp-39h] BYREF
  PROPERTYKEY key; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v33[4]; // [rsp+C0h] [rbp-9h] BYREF
  int v34; // [rsp+C4h] [rbp-5h]

  v4 = 0;
  v7 = a2;
  if ( !ppv
    || (v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        v9 >= 0) )
  {
    v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))v7->lpVtbl->GetCount)(v7, &v26);
    if ( v9 < 0 )
      goto LABEL_39;
    if ( v26 )
    {
      v25 = 0LL;
      *(_QWORD *)SecuritySet = &v25;
      v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)SecuritySet);
      PropertyStore = _GetPropertyStore(a1, v7, a3, (struct IPropertyStore **)v10);
      v9 = PropertyStore;
      if ( PropertyStore >= 0 && ShouldProceedWithOperation(PropertyStore) )
      {
        CApplyPropertiesUndo::CApplyPropertiesUndo((CApplyPropertiesUndo *)v33);
        v9 = 0;
        do
        {
          if ( v4 >= v26 )
            break;
          v27 = 0LL;
          v12.lpVtbl = v7->lpVtbl;
          v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>(&v27);
          v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64))v12.lpVtbl->GetAt)(
                 a2,
                 v4,
                 &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                 v13);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v27 + 32LL))(v27, &key);
            if ( v9 >= 0 )
            {
              v14 = 0;
              v21 = 0;
              do
              {
                memset(&pvar, 0, sizeof(pvar));
                memset(&propvar, 0, sizeof(propvar));
                v15 = PSApplyPropertyChangeToStore(v25, v27, &pvar, &propvar);
                v9 = v15;
                if ( v15 < 0 )
                {
                  if ( a3 )
                    v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                           a3,
                           a1,
                           &key,
                           (unsigned int)v15);
                }
                else
                {
                  if ( v15 == 1 )
                  {
                    v9 = 0;
                    if ( !v14 )
                    {
                      lpVtbl = a1->lpVtbl;
                      v21 = 1;
                      v29 = 0LL;
                      v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem2>>(&v29);
                      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                             a1,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             v17) >= 0
                        && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 96LL))(v29, 0LL) >= 0 )
                      {
                        v28 = 0LL;
                        v23 = &v28;
                        v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *(&v23);
                        v19 = _GetPropertyStore(a1, a2, a3, (struct IPropertyStore **)v18);
                        if ( v19 >= 0 && ShouldProceedWithOperation(v19) )
                        {
                          Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v25, &v28);
                          v9 = 2555908;
                        }
                        Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(&v28);
                      }
                      SystemSettings::Environment::RegistryObserver::~RegistryObserver(&v29);
                    }
                  }
                  else if ( v15 != 2555908 )
                  {
                    CApplyPropertiesUndo::AppliedPropertyToItem((CApplyPropertiesUndo *)v33, a1, &key, &pvar, &propvar);
                    if ( ppv )
                    {
                      v9 = PSCreateSimplePropertyChange(
                             PKA_SET,
                             &key,
                             &propvar,
                             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                             (void **)SecuritySet);
                      if ( v9 >= 0 )
                      {
                        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))(*ppv)->lpVtbl->InsertAt)(
                               *ppv,
                               v4,
                               *(_QWORD *)SecuritySet);
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                      }
                    }
                  }
                  PropVariantClear(&pvar);
                  PropVariantClear(&propvar);
                }
                v14 = v21;
              }
              while ( v9 == 2555908 );
            }
          }
          Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(&v27);
          v7 = a2;
          ++v4;
        }
        while ( !v9 );
        if ( ShouldProceedWithOperation(v9) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 56LL))(v25);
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
            v34 = 1;
          }
        }
        CApplyPropertiesUndo::~CApplyPropertiesUndo((CApplyPropertiesUndo *)v33);
      }
      Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(&v25);
    }
    if ( v9 < 0 )
    {
LABEL_39:
      if ( ppv )
        SafeRelease<IShellFolder3>((__int64 *)ppv);
    }
  }
  return (unsigned int)v9;
}
