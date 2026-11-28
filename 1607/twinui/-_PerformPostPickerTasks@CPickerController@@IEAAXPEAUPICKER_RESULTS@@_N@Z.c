/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180489F58
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1804A2BE0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804830B8 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1804844B0 (BindCtx_CreateWithObjectParam_1.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x180489608 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1804A40E0 (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804A4238 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=20
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2)
{
  __int64 v4; // r12
  unsigned int i; // r14d
  __int64 v6; // rdi
  IBindCtx *v7; // rcx
  struct IShellItem *v8; // rbx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // r13
  struct IUnknown *v16; // rbx
  struct IShellItem *v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  struct IWaitHandle *v24; // [rsp+38h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-71h] BYREF
  LPVOID v26; // [rsp+48h] [rbp-69h] BYREF
  __int64 v27; // [rsp+50h] [rbp-61h] BYREF
  __int64 v28; // [rsp+58h] [rbp-59h] BYREF
  __int64 v29; // [rsp+60h] [rbp-51h]
  __int64 v30; // [rsp+68h] [rbp-49h]
  __int64 v31; // [rsp+70h] [rbp-41h]
  __int64 v32; // [rsp+78h] [rbp-39h] BYREF
  LPVOID v33; // [rsp+88h] [rbp-29h] BYREF
  unsigned __int64 v34; // [rsp+90h] [rbp-21h]
  __int64 v35; // [rsp+98h] [rbp-19h]
  __int64 v36; // [rsp+A0h] [rbp-11h]
  __int64 v37; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-1h]
  __int64 v39; // [rsp+B8h] [rbp+7h]
  __int64 v40; // [rsp+C0h] [rbp+Fh]
  void *v41[8]; // [rsp+C8h] [rbp+17h] BYREF
  struct IShellItem *v42; // [rsp+118h] [rbp+67h] BYREF
  struct IUnknown *v43; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v44; // [rsp+130h] [rbp+7Fh] BYREF

  v41[1] = (void *)-2LL;
  v4 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v42 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    pv = 0LL;
    v24 = 0LL;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v42) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v42->lpVtbl->QueryInterface)(
             v42,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v27) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v27 + 32LL))(v27, &v26, 0LL, &pv) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( (*(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL))(
               this,
               v42,
               v26,
               0LL,
               &v43) >= 0 )
        {
          v6 = 0LL;
          v32 = 0LL;
          v41[0] = 0LL;
          v44 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v43->QueryInterface)(
                 v43,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v44) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, void **, __int64))(*(_QWORD *)v44 + 40LL))(
                 v44,
                 pv,
                 v41,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            BindCtx_CreateWithObjectParam_1(v7, *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * i), &v32);
            v6 = v32;
          }
          v8 = v42;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))v8->lpVtbl->BindToHandler)(
                 v8,
                 v6,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v24) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v33, v43, v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v41);
          if ( v6 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    v10 = v26;
    v26 = 0LL;
    CoTaskMemFree(v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
  }
  v11 = 0LL;
  v28 = 0LL;
  v12 = 0LL;
  v29 = 0LL;
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  v31 = 0LL;
  v15 = 0LL;
  if ( *((_QWORD *)this + 121) )
  {
    do
    {
      v43 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (_QWORD *)(v4 + *((_QWORD *)this + 120) + 8LL),
                  (__int64 *)&v43) >= 0 )
      {
        v42 = 0LL;
        v16 = v43;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v16->__vftable[2].QueryInterface)(
               v16,
               *((unsigned __int8 *)this + 237),
               &v42) >= 0
          && (v17 = v42) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v33,
            *(struct IUnknown **)(*((_QWORD *)this + 120) + v4 + 8),
            (struct IWaitHandle *)v42);
        }
        else
        {
          v18 = *((_QWORD *)this + 120);
          if ( v12 != v14
            || (v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)&v28,
                        v12 + 1,
                        v17),
                v14 = v31,
                v12 = v29,
                v11 = v28,
                v19 >= 0) )
          {
            v29 = ++v12;
            v20 = (__int64 *)(v11 + 8 * (v12 - 1));
            if ( v20 )
            {
              *v20 = *(_QWORD *)(v18 + v4 + 8);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v20);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      ++v15;
      v4 += 24LL;
    }
    while ( v15 < *((_QWORD *)this + 121) );
    v13 = v30;
  }
  v37 = v11;
  v39 = v13;
  v38 = v12;
  v40 = v14;
  v28 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  if ( v34 || v12 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v33);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)&v28);
  v42 = (struct IShellItem *)&v37;
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)&v37);
  v42 = (struct IShellItem *)&v33;
  v21 = (char *)v33;
  if ( v33 )
  {
    v22 = 0LL;
    if ( v34 )
    {
      v23 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)&v21[v23]);
        ++v22;
        v23 += 24LL;
        v21 = (char *)v33;
      }
      while ( v22 < v34 );
    }
    CoTaskMemFree(v21);
  }
}
