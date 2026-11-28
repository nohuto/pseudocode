/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180091E20
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009CFA0 (-GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ??$WrapWithTask@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_28e381728a25b292addb57396d526bfd_@@@Z @ 0x1800BD78C (--$WrapWithTask@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??_E?$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C0300 (--_E-$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??_E?$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DD190 (--_E-$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6800 (--_G-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F1D40 (--_E-$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F3200 (--_G-$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        unsigned int a3)
{
  bool v6; // bl
  HWND ForegroundWindow; // r14
  __int64 (__fastcall *v8)(CWinRTApplicationView *__hidden, int *); // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  int (*v11)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CWin32ApplicationView *__hidden, HWND *); // rax
  int v14; // eax
  CWin32ApplicationView *v15; // rcx
  void (__fastcall *v16)(CWin32ApplicationView *); // rax
  int v17; // eax
  __int64 v18; // r14
  unsigned int v19; // esi
  volatile int *v20; // rdx
  __int64 v21; // rbx
  int Error; // r15d
  Windows::Internal::ComTaskPool::TaskData *v23; // rsi
  Windows::Internal::ComTaskPool::TaskData *v24; // rcx
  Windows::Internal::ComTaskPool::TaskData *v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  SizeConversionViewInfo *v28; // rbx
  __int64 (__fastcall *v29)(SizeConversionViewInfo *); // rax
  _QWORD *v30; // rbx
  void (*v31)(void); // rax
  volatile int *v32; // rdx
  __int64 (__fastcall *v33)(); // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r10
  __int64 v37; // r10
  __int64 v38; // rcx
  CWin32ApplicationView *v39; // rcx
  int v41; // [rsp+28h] [rbp-69h]
  CWin32ApplicationView *v42; // [rsp+48h] [rbp-49h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-41h]
  Windows::Internal::ComTaskPool::TaskData *v44[2]; // [rsp+58h] [rbp-39h] BYREF
  HWND v45; // [rsp+68h] [rbp-29h] BYREF
  SizeConversionViewInfo *v46; // [rsp+70h] [rbp-21h] BYREF
  _QWORD *v47; // [rsp+78h] [rbp-19h] BYREF
  CWin32ApplicationView *v48; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-9h]
  __int64 v50; // [rsp+90h] [rbp-1h]
  CWin32ApplicationView *v51; // [rsp+98h] [rbp+7h]
  CWin32ApplicationView *v52; // [rsp+A0h] [rbp+Fh]
  __int64 v53; // [rsp+A8h] [rbp+17h]
  __int64 v54; // [rsp+B0h] [rbp+1Fh]
  __int64 v55; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  int v57; // [rsp+F8h] [rbp+67h] BYREF

  v54 = -2LL;
  v6 = 0;
  if ( !*(_BYTE *)(a1 + 264) )
    return 0LL;
  if ( a3 )
  {
    if ( a3 <= 9 )
    {
      v17 = 644;
      if ( _bittest(&v17, a3) )
        goto LABEL_32;
    }
    return 0LL;
  }
  v45 = 0LL;
  v57 = 0;
  v51 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v42 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v8 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(*(_QWORD *)a2 + 192LL);
  if ( v8 == CWin32ApplicationView::GetShowInSwitchers )
  {
    CWin32ApplicationView::GetShowInSwitchers(a2, &v57);
  }
  else if ( v8 == CWinRTApplicationView::GetShowInSwitchers )
  {
    CWinRTApplicationView::GetShowInSwitchers(a2, &v57);
  }
  else
  {
    v8(a2, &v57);
  }
  if ( v57 && IsWindowVisible(ForegroundWindow) )
  {
    v11 = **(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))a2;
    v12 = v11 == CWin32ApplicationView::QueryInterface
        ? CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v42)
        : ((__int64 (__fastcall *)(CWin32ApplicationView *, GUID *, CWin32ApplicationView **))v11)(
            a2,
            &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
            &v42);
    if ( v12 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, HWND *))(*(_QWORD *)v42 + 24LL);
      v14 = v13 == CWin32ApplicationView::GetWindow ? CWin32ApplicationView::GetWindow(v42, &v45) : v13(v42, &v45);
      if ( v14 >= 0 )
        v6 = ForegroundWindow == v45;
    }
  }
  v15 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v51 = 0LL;
  v16 = *(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 16LL);
  if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      a2,
      v9,
      v10);
  }
  else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a2);
  }
  else
  {
    v16(a2);
  }
  if ( !v6 )
    return 0LL;
LABEL_32:
  v18 = a1 - 104;
  v53 = a1 - 104;
  if ( a1 != 104 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(a1 - 104);
  v52 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v48 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v49 = a3;
  v50 = a1 - 104;
  if ( a1 != 104 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(a1 - 104);
  v19 = *(_DWORD *)(a1 + 100);
  v21 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_28e381728a25b292addb57396d526bfd_>(&v47, &v48);
  if ( v21 )
  {
    v55 = 0LL;
    hObject = 0LL;
    v46 = 0LL;
    *(_OWORD *)v44 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock((__int64)hObject, 0, 2u, v19, v21, v44, &v46);
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    v23 = v44[0];
    v24 = v44[0];
    v25 = v44[1];
    if ( v44[0] )
    {
      v26 = (_QWORD *)((char *)v44[0] + 24);
      v23 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v44[0] + 3);
      v44[0] = v23;
      *v26 = 0LL;
      if ( v25 == v24 )
        v25 = 0LL;
      v44[1] = v25;
    }
    if ( v24 )
    {
      do
      {
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v24, (unsigned int)v20);
        v24 = v23;
        if ( v23 )
        {
          v27 = (_QWORD *)((char *)v23 + 24);
          v23 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v23 + 3);
          *v27 = 0LL;
          if ( v25 == v24 )
            v25 = 0LL;
          v44[1] = v25;
        }
      }
      while ( v24 );
      v44[0] = v23;
    }
    v28 = v46;
    if ( Error >= 0 && v46 )
    {
      Error = 0;
      if ( WaitForSingleObject(*((HANDLE *)v46 + 7), 0xFFFFFFFF) == -1 )
        Error = ResultFromKnownLastError();
      if ( (*((_BYTE *)v28 + 132) & 2) == 0 )
      {
        CloseHandle(*((HANDLE *)v28 + 7));
        *((_QWORD *)v28 + 7) = 0LL;
      }
      if ( Error >= 0 )
        Error = *((_DWORD *)v28 + 12);
    }
    if ( hObject )
    {
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( !Windows::Internal::ComTaskPool::s_hEventCache )
      {
        Windows::Internal::ComTaskPool::s_hEventCache = hObject;
        hObject = 0LL;
      }
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( hObject )
        CloseHandle(hObject);
    }
    if ( v28 )
    {
      v46 = 0LL;
      v29 = *(__int64 (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v28 + 16LL);
      if ( v29 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
      else
        v29(v28);
    }
  }
  else
  {
    Error = -2147024882;
  }
  v30 = v47;
  if ( !v47 )
    goto LABEL_103;
  v47 = 0LL;
  v31 = *(void (**)(void))(*v30 + 16LL);
  if ( (char *)v31 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    goto LABEL_102;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v30 + 12), v20) )
  {
    v33 = *(__int64 (__fastcall **)())(*v30 + 32LL);
    if ( v33 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
    {
      v34 = v30[4];
      if ( !v34 )
        goto LABEL_77;
      v30[4] = 0LL;
    }
    else
    {
      if ( v33 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>::`vector deleting destructor' )
      {
        v36 = v30[3];
        if ( v36 )
        {
          v30[3] = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v36 + 60), v32) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 56LL))(v37, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        goto LABEL_79;
      }
      if ( v33 != Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>::`vector deleting destructor' )
      {
        if ( (char *)v33 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::`scalar deleting destructor'(
            v30,
            1LL);
        }
        else if ( (char *)v33 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7a26999a8ff8ee75627551ee74790a9c_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7a26999a8ff8ee75627551ee74790a9c_>::`vector deleting destructor'(
            v30,
            1LL);
        }
        else if ( (char *)v33 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3591665a52ded712d1c3a2203e5d967_>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3591665a52ded712d1c3a2203e5d967_>::`scalar deleting destructor'(
            v30,
            1LL);
        }
        else if ( (char *)v33 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>::`vector deleting destructor'(
            v30,
            1LL);
        }
        else if ( (char *)v33 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>::`vector deleting destructor'(
            v30,
            1LL);
        }
        else
        {
          ((void (__fastcall *)(_QWORD *, __int64))v33)(v30, 1LL);
        }
LABEL_100:
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          v31 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_102:
          v31();
          goto LABEL_103;
        }
        goto LABEL_103;
      }
      v34 = v30[3];
      if ( !v34 )
      {
LABEL_77:
        v35 = v30[2];
        if ( v35 )
        {
          v30[2] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
LABEL_79:
        *((_DWORD *)v30 + 3) = -1073741823;
        operator delete(v30);
        goto LABEL_100;
      }
      v30[3] = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    goto LABEL_77;
  }
LABEL_103:
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B1,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)Error,
      v41);
  if ( a2 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v18 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)Error;
}
