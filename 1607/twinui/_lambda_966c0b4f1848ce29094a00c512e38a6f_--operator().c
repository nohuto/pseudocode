/*
 * XREFs of _lambda_966c0b4f1848ce29094a00c512e38a6f_::operator() @ 0x18003493C
 * Callers:
 *     ?DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z @ 0x180034620 (-DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_966c0b4f1848ce29094a00c512e38a6f_::operator()(CImmersiveMonitor ***a1)
{
  CImmersiveMonitor *v2; // rcx
  __int64 (__fastcall *v3)(CImmersiveMonitor *__hidden, int *); // rax
  int IsConnected; // eax
  unsigned int v5; // edi
  CImmersiveMonitor *v6; // rcx
  __int64 (__fastcall *v7)(CImmersiveMonitor *__hidden, HMONITOR *); // rax
  int Handle; // eax
  CImmersiveMonitor **v9; // rax
  CImmersiveMonitorManager *v10; // rdi
  int (*v11)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // eax
  __int64 (__fastcall *v13)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int TrayStuckPlace; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-18h]
  void **v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v21; // [rsp+60h] [rbp+28h] BYREF
  int v22; // [rsp+68h] [rbp+30h] BYREF
  CEdgeUiManager *v23; // [rsp+70h] [rbp+38h] BYREF
  HMONITOR v24; // [rsp+78h] [rbp+40h] BYREF

  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)v2 + 48LL);
  if ( v3 == CImmersiveMonitor::IsConnected )
    IsConnected = CImmersiveMonitor::IsConnected(v2, &v21);
  else
    IsConnected = v3(v2, &v21);
  v5 = IsConnected;
  if ( IsConnected < 0 )
  {
    v16 = 249LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)v5,
      v18);
    return v5;
  }
  if ( !v21 )
    return 0LL;
  v6 = **a1;
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_QWORD *)v6 + 40LL);
  if ( v7 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(v6, &v24);
  else
    Handle = v7(v6, &v24);
  v5 = Handle;
  if ( Handle < 0 )
  {
    v16 = 253LL;
    goto LABEL_20;
  }
  v9 = a1[1];
  v23 = 0LL;
  v10 = v9[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v11 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL);
  if ( v11 == CImmersiveMonitorManager::QueryService )
  {
    Service = CImmersiveMonitorManager::QueryService(
                v10,
                v24,
                (const struct _GUID *)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                (void **)&v23);
  }
  else
  {
    v19 = (void **)&v23;
    Service = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, SID *, GUID *))v11)(
                v10,
                v24,
                &SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e);
  }
  v5 = Service;
  if ( Service < 0 )
  {
    v17 = 255LL;
  }
  else
  {
    v13 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)v23 + 80LL);
    if ( v13 == CEdgeUiManager::GetTrayStuckPlace )
      TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(v23, (enum EDGEUI_TRAYSTUCKPLACE *)&v22);
    else
      TrayStuckPlace = v13(v23, (enum EDGEUI_TRAYSTUCKPLACE *)&v22);
    v5 = TrayStuckPlace;
    if ( TrayStuckPlace >= 0 )
    {
      *(_BYTE *)a1[2] = v22 != -1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return 0LL;
    }
    v17 = 257LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
    (const char *)v5,
    (int)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v5;
}
