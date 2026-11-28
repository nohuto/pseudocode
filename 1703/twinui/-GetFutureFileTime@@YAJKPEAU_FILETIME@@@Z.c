/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801B5B08
 * Callers:
 *     ?SetSmartRestartApp@CSwitchController@@UEAAXPEAUIImmersiveApplication@@H@Z @ 0x1801B5CB0 (-SetSmartRestartApp@CSwitchController@@UEAAXPEAUIImmersiveApplication@@H@Z.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801EAB18 (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x18038F58C (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1803F0CA0 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFutureFileTime(unsigned int dwMSecFromNow, _FILETIME *pftFuture)
{
  __int64 v3; // rdi
  __int64 result; // rax
  _FILETIME v5; // rdx
  _FILETIME ftFileTime; // [rsp+40h] [rbp+18h] BYREF

  *pftFuture = 0LL;
  v3 = 10000LL * dwMSecFromNow;
  if ( !is_mul_ok(dwMSecFromNow, 0x2710uLL) )
    return 2147942934LL;
  GetSystemTimeAsFileTime(&ftFileTime);
  v5 = (_FILETIME)-1LL;
  if ( v3 + *(_QWORD *)&ftFileTime >= *(unsigned __int64 *)&ftFileTime )
    v5 = (_FILETIME)(v3 + *(_QWORD *)&ftFileTime);
  result = v3 + *(_QWORD *)&ftFileTime < *(unsigned __int64 *)&ftFileTime ? 0x80070216 : 0;
  if ( v3 + *(_QWORD *)&ftFileTime >= *(unsigned __int64 *)&ftFileTime )
    *pftFuture = v5;
  return result;
}
