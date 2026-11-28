/*
 * XREFs of ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800B4FC0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z @ 0x180007690 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAJJ@Z @ 0x1800078C0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAJJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1800095B0 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800940BC (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180502870 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180502C6C (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall AsyncCallbackDispatcher::Dispatch(AsyncCallbackDispatcher *this, struct IAsyncCallback *a2)
{
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rcx
  void (*v7)(void); // rax
  __int64 v8; // rax
  _QWORD *v9; // rdi
  IUnknown *v10; // rbx
  int v11; // ebx
  __int64 v14; // rsi
  struct ITabletModePositioner **v15; // r8
  int TabletModePositioner; // eax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  __int64 *v25; // [rsp+20h] [rbp-30h]
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  int v27; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown ppvOut; // [rsp+78h] [rbp+28h] BYREF
  __int64 v30; // [rsp+80h] [rbp+30h] BYREF

  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL);
  if ( v3 == CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::Invoke )
  {
    *(_DWORD *)(*((_QWORD *)a2 + 5) + 568LL) = *((_DWORD *)a2 + 12);
    v4 = *((_QWORD *)a2 + 5);
    v5 = *((_QWORD *)a2 + 7);
    if ( *(_QWORD *)(v4 + 576) != v5 )
    {
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)a2 + 7));
      v6 = *(_QWORD *)(v4 + 576);
      *(_QWORD *)(v4 + 576) = v5;
      if ( v6 )
      {
        v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v6,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        }
        else if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v6,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        }
        else
        {
          v7();
        }
      }
    }
    v8 = *((_QWORD *)a2 + 5);
    v9 = (_QWORD *)(v8 + 120);
    v10 = *(IUnknown **)(v8 + 472);
    if ( *(_DWORD *)(v8 + 568) != 2 )
      goto LABEL_9;
    if ( !*(_BYTE *)(v8 + 152) || (v14 = *(_QWORD *)(v8 + 128)) == 0 )
    {
LABEL_25:
      if ( v9[1] )
      {
        v21 = BackStack::AddTargetEntry(v9);
        v11 = v21;
        if ( v21 < 0 )
        {
          v22 = (unsigned int)v21;
          v23 = 24LL;
          goto LABEL_52;
        }
      }
LABEL_9:
      *((_BYTE *)v9 + 32) = 0;
      do
      {
        if ( !v9[1] || *(_DWORD *)(*v9 + 8LL) )
        {
          v11 = 0;
          goto LABEL_12;
        }
        v24 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                v9,
                0LL);
        v11 = v24;
      }
      while ( v24 >= 0 );
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v24,
        (int)v25);
LABEL_12:
      if ( v11 >= 0 )
      {
        v11 = 0;
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v11,
        (int)v25);
      v22 = (unsigned int)v11;
      v23 = 30LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v22,
        (int)v25);
LABEL_14:
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x197,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)(unsigned int)v11,
          (int)v25);
      return (unsigned int)v11;
    }
    StackEntry::StackEntry((StackEntry *)&v26, (const struct StackEntry *)(*v9 + 24 * (v14 - 1)));
    if ( v27 != 1 )
    {
      StackEntry::~StackEntry((StackEntry *)&v26);
      goto LABEL_25;
    }
    ppvOut.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v10, &ppvOut, v15);
    v17 = TabletModePositioner;
    if ( TabletModePositioner >= 0 )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
      v25 = &v30;
      v20 = BackStack::SwitchToCustomLayoutHelper(v19, ppvOut.__vftable, v26, 6LL);
      v17 = v20;
      if ( v20 < 0 )
      {
        v18 = 447LL;
      }
      else
      {
        v20 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppvOut.QueryInterface + 9))(ppvOut.__vftable, v30);
        v17 = v20;
        if ( v20 >= 0 )
        {
          v20 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  v9,
                  v14 - 1);
          v17 = v20;
          if ( v20 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
            StackEntry::~StackEntry((StackEntry *)&v26);
            v17 = 0;
LABEL_47:
            if ( v17 >= 0 )
              goto LABEL_9;
            goto LABEL_25;
          }
          v18 = 451LL;
        }
        else
        {
          v18 = 448LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v20,
        (int)&v30);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BC,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)TabletModePositioner,
        (int)v25);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    StackEntry::~StackEntry((StackEntry *)&v26);
    goto LABEL_47;
  }
  if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::Invoke )
  {
    return (unsigned int)BroadcastDVRComponent::RegisterHotkeysCurrentThread(
                           *((BroadcastDVRComponent **)a2 + 5),
                           *((_BYTE *)a2 + 48),
                           *((_BYTE *)a2 + 49));
  }
  else if ( v3 == CAsyncCallbackWithLambda<_lambda_9312a3c777e203575098d6389b131226_>::Invoke )
  {
    return (unsigned int)CAsyncCallbackWithLambda<_lambda_9312a3c777e203575098d6389b131226_>::Invoke((__int64)a2);
  }
  else if ( v3 == CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::Invoke )
  {
    return (unsigned int)CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::Invoke((__int64)a2);
  }
  else
  {
    return ((unsigned int (__fastcall *)(struct IAsyncCallback *, _QWORD))v3)(a2, 0LL);
  }
}
