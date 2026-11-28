/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x18054EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18052D350 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  int CallingProcessHandle; // esi
  DWORD v3; // ebx
  HANDLE v4; // rbx
  HANDLE Process; // [rsp+30h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+38h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_DWORD *)this + 25) )
  {
    Process = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, 0, &Process);
    v3 = CallingProcessHandle < 0 ? dwProcessId : GetProcessId(Process);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&Process);
    if ( CallingProcessHandle >= 0 && GetWindowThreadProcessId(*((HWND *)this + 8), &dwProcessId) && v3 == dwProcessId )
    {
      Process = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Process);
      if ( CoCreateInstance(
             &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
             0LL,
             0x404u,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &Process) >= 0 )
      {
        v7[0] = 0LL;
        v4 = Process;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
        if ( (*(int (__fastcall **)(HANDLE, GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
               &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
               v7) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7[0] + 40LL))(v7[0], *((_QWORD *)this + 8));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Process);
    }
  }
}
