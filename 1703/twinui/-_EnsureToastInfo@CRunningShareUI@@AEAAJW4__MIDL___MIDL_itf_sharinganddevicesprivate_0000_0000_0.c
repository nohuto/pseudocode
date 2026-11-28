/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1803F0EDC
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1803F0CA0 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x1803F0E08 (-Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_00.c)
 */

HRESULT __fastcall CRunningShareUI::_EnsureToastInfo(
        CRunningShareUI *this,
        __MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 uxSurface)
{
  __int64 v2; // rbx
  ErrorToastInfo *v4; // rbx
  GUID *v5; // rdx
  HRESULT result; // eax
  PTP_TIMER ThreadpoolTimer; // rax

  v2 = 168LL;
  if ( uxSurface == SUS_SHARE )
    v2 = 48LL;
  v4 = (ErrorToastInfo *)((char *)this + v2);
  if ( v4->spTimerInfo._obj )
    goto LABEL_7;
  v5 = &CLSID_ShareFlow;
  if ( uxSurface != SUS_SHARE )
    v5 = &CLSID_DevicesFlow;
  result = ErrorToastInfo::Initialize(v4, v5, uxSurface, this);
  if ( result >= 0 )
  {
LABEL_7:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_,
                        v4->spTimerInfo._obj,
                        0LL);
    v4->ptpTimer = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
