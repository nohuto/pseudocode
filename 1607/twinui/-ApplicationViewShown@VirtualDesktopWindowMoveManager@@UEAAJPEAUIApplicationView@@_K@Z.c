/*
 * XREFs of ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180148E70
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009CFA0 (-GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x180551A28 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::ApplicationViewShown(
        VirtualDesktopWindowMoveManager *this,
        struct IApplicationView *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(struct IApplicationView *, GUID *, CWin32ApplicationView **); // rax
  int Interface; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  HWND **v12; // r8
  unsigned __int64 v13; // rcx
  CWin32ApplicationView *v14; // rcx
  HWND *v16; // rdx
  __int64 v17; // rsi
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HWND *v21; // rax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  CWin32ApplicationView *v27; // [rsp+28h] [rbp-39h] BYREF
  __int64 v28; // [rsp+30h] [rbp-31h] BYREF
  HWND v29[6]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v30; // [rsp+68h] [rbp+7h] BYREF
  __int128 v31; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29[1] = (HWND)-2LL;
  if ( !*((_QWORD *)this + 7) )
  {
    v9 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)0x8007139FLL);
    return v9;
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    v17 = 32 * v6;
    do
    {
      if ( *(_QWORD *)(v17 + *((_QWORD *)this + 9) - 8) + 500LL < a3 )
      {
        v18 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
                (char *)this + 72,
                v6 - 1);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x80,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
            (const char *)(unsigned int)v18);
      }
      v17 -= 32LL;
      --v6;
    }
    while ( v6 );
  }
  v27 = 0LL;
  v7 = **(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, CWin32ApplicationView **))a2;
  if ( (char *)v7 == (char *)CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v27);
  }
  else if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a2,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  &v27);
  }
  else
  {
    Interface = v7(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v27);
  }
  v9 = Interface;
  if ( Interface >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v27 + 24LL);
    if ( v10 == CWin32ApplicationView::GetWindow )
      Window = CWin32ApplicationView::GetWindow(v27, v29);
    else
      Window = v10(v27, v29);
    v9 = Window;
    if ( Window < 0 )
    {
      v19 = (unsigned int)Window;
      v20 = 94LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)v19);
      goto LABEL_11;
    }
    v12 = (HWND **)((char *)this + 72);
    v13 = 0LL;
    if ( !*((_QWORD *)this + 10) )
    {
LABEL_10:
      v9 = -2147319765;
      goto LABEL_11;
    }
    v16 = *v12;
    while ( *v16 != v29[0] )
    {
      ++v13;
      v16 += 4;
      if ( v13 >= *((_QWORD *)this + 10) )
        goto LABEL_10;
    }
    v21 = *v12;
    v30 = *(_OWORD *)&(*v12)[4 * v13];
    v31 = *(_OWORD *)&v21[4 * v13 + 2];
    CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
      (char *)this + 72,
      v13);
    v22 = *((_QWORD *)&v30 + 1) - 0x4CF966F2C2DDEA68LL;
    if ( *((_QWORD *)&v30 + 1) == 0x4CF966F2C2DDEA68LL )
      v22 = v31 + 0x534404FF02E49B7ELL;
    if ( !v22 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 128LL))(
              *((_QWORD *)this + 5),
              a2);
      v9 = v23;
      if ( v23 >= 0 )
        goto LABEL_11;
      v19 = (unsigned int)v23;
      v20 = 109LL;
      goto LABEL_35;
    }
    v28 = 0LL;
    v24 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v28);
    v25 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v24 + 88LL))(v24, (char *)&v30 + 8, &v28);
    v9 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 5) + 112LL))(
              *((_QWORD *)this + 5),
              a2,
              v28);
      v9 = v25;
      if ( v25 >= 0 )
      {
LABEL_41:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v28);
        goto LABEL_11;
      }
      v26 = 115LL;
    }
    else
    {
      v26 = 114LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_41;
  }
LABEL_11:
  v14 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v9;
}
