/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByHwnd@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0CB8
 * Callers:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076EBC (--$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAp.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x1800971E0 (-MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByHwnd>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  __int64 *v6; // rax
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rsi
  int v12; // r14d
  bool (__fastcall *v13)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // r8
  char (__fastcall *v14)(_QWORD *, __int64 *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)); // rax
  char v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  bool v18; // r14
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h]
  _QWORD *v22; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v23; // [rsp+90h] [rbp+50h]
  __int64 v24; // [rsp+98h] [rbp+58h]

  v23 = a3;
  v6 = a3;
  *a4 = 0LL;
  v9 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v10 = *v6;
    a5 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = *(_QWORD *)(*a1 + 8 * v9);
    v24 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = -1;
    v22 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD **))v11)(
           v11,
           &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
           &v22) >= 0 )
    {
      v20 = *a2;
      v21 = 0LL;
      v13 = (bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))*((unsigned int *)a2 + 2);
      v14 = *(char (__fastcall **)(_QWORD *, __int64 *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)))(*v22 + 296LL);
      v15 = v14 == CImmersiveApp::MatchByWindow ? CImmersiveApp::MatchByWindow(v22, &v20, v13) : v14(v22, &v20, v13);
      v12 = (v15 != 0) - 1;
      v16 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
    }
    v18 = v12 == 0;
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v10 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v18 )
      break;
    ++v9;
    v6 = v23;
    if ( v9 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v9;
  return 0LL;
}
