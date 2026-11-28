/*
 * XREFs of ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D71C
 * Callers:
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D6B0 (-_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z @ 0x18000D2B0 (-_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z.c)
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64 (-_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ??$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108790 (--$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18026D918 (-_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicationManager::_HandleWindowCreation(CApplicationManager *this, HWND *a2)
{
  CApplicationManager *v4; // rcx
  HWND ForegroundWindow; // rax
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF
  struct IImmersiveMonitor *v7; // [rsp+68h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    CApplicationManager::_MonitorFromWindow(this, a2[1], &v7);
    (*(void (__fastcall **)(_QWORD, HWND, _QWORD, __int64, struct IImmersiveMonitor *))(**((_QWORD **)this + 59) + 24LL))(
      *((_QWORD *)this + 59),
      a2[1],
      *((unsigned int *)a2 + 6),
      1LL,
      v7);
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == a2[1] )
    {
      v6[0] = this;
      v6[1] = ForegroundWindow;
      CDelayIAMOperations::AddOperation<_lambda_27d5c6bd3555df46180c2775e5ad1d68_>(*((_QWORD *)this + 90), v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  else if ( *((_DWORD *)a2 + 4) == 2 )
  {
    if ( (*a2 == (HWND)29 || *a2 == (HWND)26)
      && !CApplicationManager::_HandleUncloakableWindow(this, (const struct CApplicationManager::HSHELL_DATA *const)a2) )
    {
      CApplicationManager::_CloakRogueWindow(v4, a2[1]);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 66) + 24LL))(*((_QWORD *)this + 66), a2[1]);
  }
}
