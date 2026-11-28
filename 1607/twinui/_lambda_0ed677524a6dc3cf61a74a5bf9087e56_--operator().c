/*
 * XREFs of _lambda_0ed677524a6dc3cf61a74a5bf9087e56_::operator() @ 0x18017C164
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@UEAAJJ@Z @ 0x18017C0D0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?IsApplicationRunning@CImmersiveApp@@UEBA_NXZ @ 0x180097450 (-IsApplicationRunning@CImmersiveApp@@UEBA_NXZ.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0ed677524a6dc3cf61a74a5bf9087e56_::operator()(RTL_SRWLOCK **a1)
{
  CImmersiveApp *v2; // rcx
  __int64 (*v3)(void); // rax
  char IsApplicationRunning; // al
  char v5; // cl
  __int64 NativeWindow; // rax
  RTL_SRWLOCK *v7; // rcx
  CTaskWindow *v8; // rcx
  __int64 (*v9)(void); // rax
  RTL_SRWLOCK *v10; // rcx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = (CImmersiveApp *)&(*a1)[10];
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 408LL);
  if ( (char *)v3 == (char *)CImmersiveApp::IsApplicationRunning )
    IsApplicationRunning = CImmersiveApp::IsApplicationRunning(v2);
  else
    IsApplicationRunning = v3();
  v5 = IsApplicationRunning;
  NativeWindow = 0LL;
  if ( v5 )
  {
    v7 = a1[1];
    if ( v7[17].Ptr )
    {
      v8 = *(CTaskWindow **)v7[16].Ptr;
      v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 32LL);
      if ( (char *)v9 == (char *)CTaskWindow::GetNativeWindow )
        NativeWindow = CTaskWindow::GetNativeWindow(v8);
      else
        NativeWindow = v9();
    }
    v10 = *a1;
    v12 = 8;
    v13 = NativeWindow;
    CImmersiveApp::_ScheduleApplicationNotifications(v10, (const struct APP_CHANGE_INFO *)&v12, 1uLL);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
