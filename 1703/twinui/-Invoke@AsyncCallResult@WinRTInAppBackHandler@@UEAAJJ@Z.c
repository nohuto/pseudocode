/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x18041ECA0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x18041E5E0 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(
        WinRTInAppBackHandler::AsyncCallResult *this,
        HRESULT hr)
{
  InAppBackResponse v2; // edx
  WinRTInAppBackHandler::AsyncCallResult *v3; // rax
  WinRTInAppBackHandler::AsyncCallResult::Invoke::__l2::<lambda_687bf46ea48d8f11418f7934e6d9a53d> *v4; // rcx
  CreationThreadDispatcher::RunSync::__l2::<lambda_eae4c2726af5cb072c09a503e8e3c7c6> v6; // [rsp+20h] [rbp-18h] BYREF

  if ( hr == -2147467263 )
    v2 = StartGrid;
  else
    v2 = hr != 0 ? StartList : Unknown;
  v6.fn.response = v2;
  v3 = (WinRTInAppBackHandler::AsyncCallResult *)((char *)this - 24);
  v4 = *(WinRTInAppBackHandler::AsyncCallResult::Invoke::__l2::<lambda_687bf46ea48d8f11418f7934e6d9a53d> **)&this->gap20;
  v6.fn.__this = v3;
  return CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(v4, &v6);
}
