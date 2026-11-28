/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1804D8F6C
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1804D8D30 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x1804D8E8C (-Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_00.c)
 */

signed int __fastcall CRunningShareUI::_EnsureToastInfo(__int64 a1, int a2)
{
  __int64 v2; // rbx
  GUID *v4; // rdx
  signed int result; // eax
  PTP_TIMER ThreadpoolTimer; // rax

  v2 = a1 + 48;
  if ( a2 != 1 )
    v2 = a1 + 168;
  if ( *(_QWORD *)(v2 + 16) )
    goto LABEL_7;
  v4 = &CLSID_ShareFlow;
  if ( a2 != 1 )
    v4 = &CLSID_DevicesFlow;
  result = ErrorToastInfo::Initialize(v2, v4, a2, a1);
  if ( result >= 0 )
  {
LABEL_7:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_,
                        *(PVOID *)(v2 + 16),
                        0LL);
    *(_QWORD *)(v2 + 8) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
