/*
 * XREFs of ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0
 * Callers:
 *     ?StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180085CE0 (-StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@.c)
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ @ 0x180087850 (-RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ.c)
 *     ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z @ 0x180087BD0 (-SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z @ 0x18009F180 (-SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z.c)
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ @ 0x18009FB1C (-RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ.c)
 * Callees:
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x1800999E0 (-GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinRTApplicationView::GetViewId(CWinRTApplicationView *this, unsigned __int16 **a2)
{
  CImmersiveApp *v3; // rbx
  __int64 (__fastcall *v4)(CImmersiveApp *, unsigned __int16 **); // rax
  int UniqueId; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a2 = 0LL;
  pv = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = (CImmersiveApp *)*((_QWORD *)this + 19);
  v12 = -1LL;
  v13 = -1LL;
  v4 = *(__int64 (__fastcall **)(CImmersiveApp *, unsigned __int16 **))(*(_QWORD *)v3 + 40LL);
  if ( v4 == CImmersiveApp::GetUniqueId )
    UniqueId = CImmersiveApp::GetUniqueId(v3, (unsigned __int16 **)&pv);
  else
    UniqueId = v4(v3, (unsigned __int16 **)&pv);
  v6 = UniqueId;
  if ( UniqueId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)UniqueId,
      -2);
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v14,
           L"WRT:%s",
           pv);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)(unsigned int)v7,
        -2);
      v9 = v14;
    }
    else
    {
      v8 = (unsigned __int16 *)v14;
      v9 = 0LL;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a2 = v8;
      v6 = 0;
    }
    if ( v9 )
    {
      CoTaskMemFree(v9);
      v14 = 0LL;
    }
    v15 = 0LL;
    v16 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  return v6;
}
