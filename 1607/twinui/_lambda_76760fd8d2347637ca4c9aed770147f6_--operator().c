/*
 * XREFs of _lambda_76760fd8d2347637ca4c9aed770147f6_::operator() @ 0x180196B90
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_76760fd8d2347637ca4c9aed770147f6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180196B80 (-Run@-$CTaskWrapper@V_lambda_76760fd8d2347637ca4c9aed770147f6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180074150 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008F310 (-GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_dddd @ 0x180196CDC (Template_dddd.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall lambda_76760fd8d2347637ca4c9aed770147f6_::operator()(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int i; // edi
  AgileRegistrationList::AgileCallbackArray *v4; // rsi
  __int64 (__fastcall *v5)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(__int64, int); // rax
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  result = &retaddr;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v10 = 0;
    result = (_UNKNOWN **)Template_dddd(
                            a1,
                            (unsigned int)&ImmersiveShell_AppManager_ModeChange_Start,
                            *(_DWORD *)(a1 + 8),
                            0,
                            *(_DWORD *)(a1 + 12),
                            v10,
                            -2LL);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
  {
    v12 = 0LL;
    v4 = *(AgileRegistrationList::AgileCallbackArray **)a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v5 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
    if ( v5 == AgileRegistrationList::AgileCallbackArray::GetAt )
      v6 = AgileRegistrationList::AgileCallbackArray::GetAt(v4, i, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84, &v12);
    else
      v6 = v5(v4, i, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84, &v12);
    if ( v6 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_AppManager_ModeChanged_Start, i);
      v7 = *(unsigned int *)(a1 + 12);
      v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 24LL);
      if ( v8 == CImmersiveMonitorManager::ModeChanged )
        CImmersiveMonitorManager::ModeChanged((__int64)v12, v7);
      else
        v8((__int64)v12, v7);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_AppManager_ModeChanged_Stop, i);
    }
    result = (_UNKNOWN **)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LODWORD(v9) = 0;
    return (_UNKNOWN **)Template_dddd(a1, (unsigned int)"z", *(_DWORD *)(a1 + 8), 0, *(_DWORD *)(a1 + 12), v9);
  }
  return result;
}
