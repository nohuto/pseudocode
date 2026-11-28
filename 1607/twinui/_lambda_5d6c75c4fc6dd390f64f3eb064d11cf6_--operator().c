/*
 * XREFs of _lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_::operator() @ 0x180034AEC
 * Callers:
 *     ??$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@Z @ 0x18003364C (--$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9040 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_::operator()(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  HRESULT v10; // eax
  void *v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(void *, __int64, GUID *, __int64 *); // rax
  int Positioner; // eax
  __int64 v15; // rbx
  void *v16; // rbx
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(void *, __int64, GUID *, __int64 *); // rax
  int v19; // eax
  int v21; // [rsp+20h] [rbp-40h]
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  void *v25; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              a2,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              ppvOut);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x290,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Service,
      v21);
  }
  else
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = IUnknown_QueryService(
            a3,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            &v25);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x293,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v10,
        v21);
    }
    else
    {
      v24 = 0LL;
      v23 = 0LL;
      v11 = ppvOut[0];
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      v12 = *(unsigned int *)(a1 + 8);
      v13 = *(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
      if ( (char *)v13 == (char *)PerMonitorShellPositionerManager::GetPositioner )
        Positioner = PerMonitorShellPositionerManager::GetPositioner(
                       v11,
                       v12,
                       &GUID_32f80843_534b_4744_9545_be51824a3251,
                       &v23);
      else
        Positioner = v13(v11, v12, &GUID_32f80843_534b_4744_9545_be51824a3251, &v23);
      if ( Positioner >= 0 )
      {
        v15 = v23;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 56LL))(
          v15,
          a4,
          *(unsigned int *)(a1 + 12),
          &v24);
      }
      v22 = 0LL;
      v16 = v25;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
      v17 = *(unsigned int *)(a1 + 12);
      v18 = *(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
      if ( (char *)v18 == (char *)PerMonitorShellPositionerManager::GetPositioner )
        v19 = PerMonitorShellPositionerManager::GetPositioner(
                v16,
                v17,
                &GUID_32f80843_534b_4744_9545_be51824a3251,
                &v22);
      else
        v19 = v18(v16, v17, &GUID_32f80843_534b_4744_9545_be51824a3251, &v22);
      if ( v19 >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v22 + 64LL))(
          v22,
          a4,
          *(unsigned int *)(a1 + 8),
          v24);
      v9 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v9;
}
