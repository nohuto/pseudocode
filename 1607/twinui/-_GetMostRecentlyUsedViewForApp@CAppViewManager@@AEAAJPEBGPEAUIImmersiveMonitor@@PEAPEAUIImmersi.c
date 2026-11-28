/*
 * XREFs of ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C294C
 * Callers:
 *     ?_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C2AD0 (-_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007D520 (-GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800D5EB0 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016CA68 (--$As@UIImmersiveApplication@@@-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18029A564 (--0-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@AEAAXXZ @ 0x18029C510 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@AEAAXXZ.c)
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z @ 0x1802A1824 (-_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA?AVIterator@1@XZ @ 0x1802A34BC (-begin@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA?AVIterator@1@XZ @ 0x1802A34E8 (-end@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA-AVIterator@1@XZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CAppViewManager::_GetMostRecentlyUsedViewForApp(
        CAppViewManager *this,
        const unsigned __int16 *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationInternal **a4)
{
  HRESULT v7; // r14d
  CApplicationManager *v8; // rbx
  __int64 (__fastcall *v9)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **); // rax
  int v10; // eax
  CEnumerableObjectCollection *v11; // rbx
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  HRESULT v13; // eax
  void *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdi
  CAppViewManager *v18; // rcx
  bool IsMultiViewOperationAllowed; // si
  PVOID Ptr; // rsi
  __int64 *v21; // rcx
  struct IObjectArray *v22; // rbx
  struct IObjectArray *v23; // [rsp+38h] [rbp-59h] BYREF
  struct IImmersiveApplicationInternal *v24; // [rsp+40h] [rbp-51h] BYREF
  __int64 v25; // [rsp+48h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-41h] BYREF
  __int64 v27; // [rsp+58h] [rbp-39h] BYREF
  __int64 v28; // [rsp+60h] [rbp-31h] BYREF
  __int64 v29; // [rsp+68h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-21h] BYREF
  CApplicationManager *v31; // [rsp+78h] [rbp-19h] BYREF
  int v32; // [rsp+80h] [rbp-11h] BYREF
  __int64 v33[2]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v34[16]; // [rsp+98h] [rbp+7h] BYREF
  int v35; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v36[7]; // [rsp+B0h] [rbp+1Fh] BYREF
  int v37; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int v38; // [rsp+108h] [rbp+77h] BYREF
  int v39; // [rsp+10Ch] [rbp+7Bh]
  void *v40; // [rsp+110h] [rbp+7Fh] BYREF

  v39 = HIDWORD(a3);
  v36[2] = -2LL;
  *a4 = 0LL;
  v40 = 0LL;
  v23 = 0LL;
  v38 = 0;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CApplicationManager **))this + 14))(
         *((_QWORD *)this + 14),
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &v31);
  if ( v7 >= 0 )
  {
    v8 = v31;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v9 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **))(*(_QWORD *)v8 + 40LL);
    v10 = v9 == CApplicationManager::GetAllApplicationsByAppID
        ? CApplicationManager::GetAllApplicationsByAppID(v8, a2, &v23)
        : v9(v8, a2, &v23);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v23->lpVtbl->GetCount)(v23, &v38);
      if ( v7 >= 0 )
      {
        if ( v38 == 1 )
        {
          v11 = (CEnumerableObjectCollection *)v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v11 + 32LL);
          if ( v12 == CEnumerableObjectCollection::GetAt )
            v13 = CEnumerableObjectCollection::GetAt(v11, 0, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v40);
          else
            v13 = v12(v11, 0, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v40);
          v7 = v13;
        }
        if ( v7 >= 0 )
        {
          if ( v38 <= 1 )
          {
LABEL_12:
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IImmersiveApplicationInternal **))v40)(
                     v40,
                     &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                     a4);
            goto LABEL_14;
          }
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&ppvOut);
          v7 = IUnknown_QueryService(
                 *((IUnknown **)this + 14),
                 (const GUID *const)&SID_VirtualDesktopManager,
                 &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
                 &ppvOut);
          if ( v7 < 0 )
          {
LABEL_40:
            if ( !v40 )
            {
              if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
              v22 = v23;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, void **))v22->lpVtbl->GetAt)(
                     v22,
                     0LL,
                     &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                     &v40);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&ppvOut);
            goto LABEL_12;
          }
          v29 = 0LL;
          v15 = ppvOut;
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v29);
          v7 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v29);
          if ( v7 < 0 )
          {
LABEL_39:
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v29);
            goto LABEL_40;
          }
          v16 = 0LL;
          v28 = 0LL;
          v17 = 0LL;
          v27 = 0LL;
          ObjectArrayAdapter<IImmersiveApplicationInternal>::ObjectArrayAdapter<IImmersiveApplicationInternal>(v34, v23);
          ObjectArrayAdapter<IImmersiveApplicationInternal>::begin(v34, &v32);
          ObjectArrayAdapter<IImmersiveApplicationInternal>::end(v34, &v35);
          while ( v32 != v35 || v33[1] != v36[1] )
          {
            ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(&v32, &v24);
            AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
            IsMultiViewOperationAllowed = CAppViewManager::_IsMultiViewOperationAllowed(v18, v24);
            ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
            if ( IsMultiViewOperationAllowed )
            {
              if ( !v16 )
              {
                Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v28, &v24);
                v16 = v28;
              }
              v26 = 0LL;
              v7 = Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(&v24, &v26);
              if ( v7 >= 0 )
              {
                v25 = 0LL;
                Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
                v7 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)Ptr + 56LL))(Ptr, v26, &v25);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v29 + 24LL))(v29, v25, &v37);
                  if ( v7 >= 0 )
                  {
                    if ( v37 )
                    {
                      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v27, &v24);
                      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                      v17 = v27;
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            ++v32;
            ObjectArrayAdapter<IImmersiveApplicationInternal>::Iterator::GetCurrentObject(&v32);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v34);
          if ( v17 )
          {
            v21 = &v27;
          }
          else
          {
            if ( !v16 )
            {
LABEL_38:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
              goto LABEL_39;
            }
            v21 = &v28;
          }
          Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(v21, &v40);
          goto LABEL_38;
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  return (unsigned int)v7;
}
