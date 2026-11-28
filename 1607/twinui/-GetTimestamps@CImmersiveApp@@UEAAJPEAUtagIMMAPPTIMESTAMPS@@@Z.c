/*
 * XREFs of ?GetTimestamps@CImmersiveApp@@UEAAJPEAUtagIMMAPPTIMESTAMPS@@@Z @ 0x18000EA40
 * Callers:
 *     ?GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z @ 0x18005D960 (-GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::GetTimestamps(CImmersiveApp *this, struct tagIMMAPPTIMESTAMPS *a2)
{
  RTL_SRWLOCK *v4; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 460);
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 476);
  *((_OWORD *)a2 + 2) = *(_OWORD *)((char *)this + 492);
  ReleaseSRWLockShared(v4);
  return 0LL;
}
