/*
 * XREFs of ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800276D0 (CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___--Invoke.c)
 *     CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke @ 0x180027900 (CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___--Invoke.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800643F0 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x18041B2E0 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18041D1F4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18041D3F0 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18041E198 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041E210 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1804EA1B4 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall AsyncCallbackDispatcher::Dispatch(AsyncCallbackDispatcher *this, IAsyncCallback *pCallback)
{
  __int64 (__fastcall *Invoke)(__int64); // rax
  IAsyncCallback_vtbl *v4; // rsi
  IAsyncCallback_vtbl *v5; // rdi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rcx
  IAsyncCallback_vtbl *v7; // rax
  BackStack *p_Invoke; // rdi
  IUnknown *v9; // rbx
  HRESULT v10; // ebx
  HRESULT (__fastcall *v13)(IUnknown *, const _GUID *, void **); // rsi
  HRESULT TabletModePositioner; // eax
  int v15; // ebx
  unsigned int v16; // edx
  BackStack *v17; // rcx
  HRESULT v18; // eax
  ITabletModePositioner *v19; // rcx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  HRESULT v23; // eax
  StackEntry v24; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  ITabletModePositioner *ppv; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> operation; // [rsp+80h] [rbp+30h] BYREF

  Invoke = (__int64 (__fastcall *)(__int64))pCallback->Invoke;
  if ( Invoke == CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke )
  {
    LODWORD(pCallback[5].__vftable[17].Invoke) = pCallback[6].__vftable;
    v4 = pCallback[5].__vftable;
    v5 = pCallback[7].__vftable;
    if ( (IAsyncCallback_vtbl *)v4[18].QueryInterface != v5 )
    {
      if ( v5 )
        (*((void (__fastcall **)(IAsyncCallback_vtbl *))v5->QueryInterface + 1))(pCallback[7].__vftable);
      QueryInterface = v4[18].QueryInterface;
      v4[18].QueryInterface = (HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **))v5;
      if ( QueryInterface )
        (*(void (__fastcall **)(HRESULT (__fastcall *)(IUnknown *, const _GUID *, void **)))(*(_QWORD *)QueryInterface
                                                                                           + 16LL))(QueryInterface);
    }
    v7 = pCallback[5].__vftable;
    p_Invoke = (BackStack *)&v7[3].Invoke;
    v9 = (IUnknown *)v7[14].Invoke;
    if ( LODWORD(v7[17].Invoke) != 2 )
      goto LABEL_8;
    if ( !LOBYTE(v7[4].Invoke) || (v13 = v7[4].QueryInterface) == 0LL )
    {
LABEL_24:
      if ( p_Invoke->m_stack._celem )
      {
        v20 = BackStack::AddTargetEntry(p_Invoke, (StackEntryType)pCallback);
        v10 = v20;
        if ( v20 < 0 )
        {
          v21 = v20;
          v22 = 24;
          goto LABEL_48;
        }
      }
LABEL_8:
      p_Invoke->m_applyLayoutOnTargetChangedToLauncher = 0;
      do
      {
        if ( !p_Invoke->m_stack._celem || p_Invoke->m_stack._parray->type )
        {
          v10 = 0;
          goto LABEL_11;
        }
        v23 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                &p_Invoke->m_stack,
                0LL);
        v10 = v23;
      }
      while ( v23 >= 0 );
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x186u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v23);
LABEL_11:
      if ( v10 >= 0 )
      {
        v10 = 0;
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x193u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v10);
      v21 = v10;
      v22 = 30;
LABEL_48:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v21);
LABEL_13:
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x197u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          v10);
      return (unsigned int)v10;
    }
    StackEntry::StackEntry(&v24, &p_Invoke->m_stack._parray[(_QWORD)((_QWORD)v13 - 1)]);
    if ( v24.type != AppLayout )
    {
      StackEntry::~StackEntry(&v24);
      goto LABEL_24;
    }
    ppv = 0LL;
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v9, &ppv);
    v15 = TabletModePositioner;
    if ( TabletModePositioner >= 0 )
    {
      operation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
      v18 = BackStack::SwitchToCustomLayoutHelper(
              v17,
              ppv,
              v24.appLayout.ptr_,
              (SwitchToCustomLayoutFlags)6,
              (IAppLayoutOperation **)&operation);
      v15 = v18;
      if ( v18 < 0 )
      {
        v16 = 447;
      }
      else
      {
        v18 = ppv->ApplyLayoutOperation(ppv, operation.ptr_);
        v15 = v18;
        if ( v18 >= 0 )
        {
          v18 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  &p_Invoke->m_stack,
                  (unsigned __int64)v13 - 1);
          v15 = v18;
          if ( v18 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
            v19 = ppv;
            if ( ppv )
            {
              ppv = 0LL;
              v19->Release(v19);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24.viewTarget);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24);
            v15 = 0;
LABEL_43:
            if ( v15 >= 0 )
              goto LABEL_8;
            goto LABEL_24;
          }
          v16 = 451;
        }
        else
        {
          v16 = 448;
        }
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1BCu,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        TabletModePositioner);
    }
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&ppv);
    StackEntry::~StackEntry(&v24);
    goto LABEL_43;
  }
  if ( (char *)Invoke == (char *)CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke )
  {
    return (unsigned int)BroadcastDVRComponent::RegisterHotkeysCurrentThread(
                           (BroadcastDVRComponent *)pCallback[5].__vftable,
                           (bool)pCallback[6].__vftable,
                           BYTE1(pCallback[6].__vftable));
  }
  else if ( Invoke == CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke )
  {
    return (unsigned int)CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke((__int64)pCallback);
  }
  else if ( Invoke == CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke )
  {
    return (unsigned int)CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke((__int64)pCallback);
  }
  else
  {
    return ((unsigned int (__fastcall *)(IAsyncCallback *, _QWORD))Invoke)(pCallback, 0LL);
  }
}
