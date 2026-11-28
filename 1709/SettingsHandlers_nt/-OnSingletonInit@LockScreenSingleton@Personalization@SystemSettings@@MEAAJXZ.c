/*
 * XREFs of ?OnSingletonInit@LockScreenSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801717F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::OnSingletonInit(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_f874cb9c14c3e7586b36dd56fed42265_::_lambda_invoker_cdecl_,
         this,
         0x2Cu,
         0LL) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
