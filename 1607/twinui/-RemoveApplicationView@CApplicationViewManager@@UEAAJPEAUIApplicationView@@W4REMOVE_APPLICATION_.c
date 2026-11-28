/*
 * XREFs of ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x180089B20
 * Callers:
 *     _lambda_6ff91a5acb023164635626d4f2ce69ec_::operator() @ 0x1800CCDAC (_lambda_6ff91a5acb023164635626d4f2ce69ec_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F1DD0 (-Run@-$CTaskWrapper@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ??_GCWin32ApplicationView@@UEAAPEAXI@Z @ 0x18009E0E0 (--_GCWin32ApplicationView@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationViewManager::RemoveApplicationView(RTL_SRWLOCK *a1, CWin32ApplicationView *a2, int a3)
{
  volatile int *v4; // rdx
  __int64 v5; // r8
  CWin32ApplicationView *v6; // rdi
  unsigned __int64 v7; // rsi
  PVOID Ptr; // rcx
  volatile int *v9; // rax
  int v10; // esi
  __int64 v11; // rcx
  void (*v12)(void); // rax
  char *v13; // r8
  void (*v14)(void); // rax
  void *(__fastcall *v15)(CWin32ApplicationView *__hidden, unsigned int); // rax
  CWinRTApplicationView **v16; // rdi
  volatile int *v17; // rdx
  RTL_SRWLOCK *v18; // rbx
  HKEY v19; // rcx
  unsigned __int32 v20; // eax
  CWin32ApplicationView *v21; // rcx
  unsigned int v23; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  __int64 v25; // [rsp+30h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-30h]
  _DWORD *v27; // [rsp+40h] [rbp-28h] BYREF
  CWinRTApplicationView **v28; // [rsp+48h] [rbp-20h]
  __int64 v29; // [rsp+50h] [rbp-18h]
  char v30; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  CWin32ApplicationView *v32; // [rsp+B0h] [rbp+48h] BYREF
  CWin32ApplicationView *v33; // [rsp+B8h] [rbp+50h] BYREF
  int v34; // [rsp+C0h] [rbp+58h] BYREF
  RTL_SRWLOCK *v35; // [rsp+C8h] [rbp+60h] BYREF

  v34 = a3;
  v33 = a2;
  v23 = -2;
  pv = &v34;
  v25 = (__int64)&v33;
  v26 = (__int64)&a1[-13];
  wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>(&v27, &pv);
  v35 = a1 + 43;
  AcquireSRWLockExclusive(a1 + 43);
  v6 = v33;
  v32 = v33;
  if ( v33 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v33 + 8LL))(v33);
  v7 = 0LL;
  Ptr = a1[45].Ptr;
  if ( Ptr )
  {
    v4 = (volatile int *)a1[44].Ptr;
    v9 = v4;
    while ( *(CWin32ApplicationView **)v9 != v6 )
    {
      ++v7;
      v9 += 2;
      if ( v7 >= (unsigned __int64)Ptr )
        goto LABEL_19;
    }
    if ( v7 < (unsigned __int64)Ptr )
    {
      v11 = *(_QWORD *)&v4[2 * v7];
      if ( v11 )
      {
        *(_QWORD *)&v4[2 * v7] = 0LL;
        v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v11,
            v4,
            v5);
        }
        else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
        }
        else
        {
          v12();
        }
      }
      v13 = (char *)a1[45].Ptr;
      if ( (char *)v7 != v13 - 1 )
        memmove((char *)a1[44].Ptr + 8 * v7, (char *)a1[44].Ptr + 8 * v7 + 8, 8LL * (_QWORD)&v13[-v7] - 8);
      --a1[45].Ptr;
      v10 = 0;
    }
    else
    {
      v10 = -2147316575;
    }
  }
  else
  {
LABEL_19:
    v10 = -2147319765;
  }
  if ( v6 )
  {
    v32 = 0LL;
    v14 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v14 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
        goto LABEL_31;
      }
      goto LABEL_30;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CWin32ApplicationView *)((char *)v6 + 164), v4) )
    {
      v15 = *(void *(__fastcall **)(CWin32ApplicationView *__hidden, unsigned int))(*(_QWORD *)v6 + 408LL);
      if ( v15 == CWin32ApplicationView::`scalar deleting destructor' )
        CWin32ApplicationView::`scalar deleting destructor'(v6, 1u);
      else
        v15(v6, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v14 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_30:
        v14();
      }
    }
  }
LABEL_31:
  if ( v10 >= 0 )
  {
    CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)a1, v33, 1, 0LL);
    if ( a1 != (RTL_SRWLOCK *)-344LL )
      ReleaseSRWLockExclusive(a1 + 43);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21A,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v10,
      -2);
    if ( a1 != (RTL_SRWLOCK *)-344LL )
      ReleaseSRWLockExclusive(a1 + 43);
  }
  if ( v30 )
  {
    v30 = 0;
    if ( !*v27 )
    {
      v32 = 0LL;
      v16 = v28;
      if ( (**(int (__fastcall ***)(CWinRTApplicationView *, GUID *, CWin32ApplicationView **))*v28)(
             *v28,
             &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
             &v32) >= 0 )
      {
        pv = 0LL;
        v25 = -1LL;
        v26 = -1LL;
        if ( (*(int (__fastcall **)(CWin32ApplicationView *, LPVOID *))(*(_QWORD *)v32 + 24LL))(v32, &pv) >= 0 )
        {
          GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v35);
          v18 = v35;
          if ( v35 )
          {
            v19 = (HKEY)v35[4].Ptr;
            if ( v19 )
            {
              v20 = RegDeleteKeyW(v19, (LPCWSTR)pv);
              if ( v20 )
                wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x44,
                  (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
                  (const char *)v20,
                  v23);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x28,
                (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
                (const char *)0x80270257LL,
                v23);
            }
          }
          if ( v18 )
          {
            v35 = 0LL;
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)((char *)&v18[3].Ptr + 4),
                    v17) )
            {
              (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v18->Ptr + 9))(v18, 1LL);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v25 = 0LL;
        v26 = 0LL;
      }
      CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)(v29 + 104), *v16, 2, 0LL);
      v21 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)v10;
}
