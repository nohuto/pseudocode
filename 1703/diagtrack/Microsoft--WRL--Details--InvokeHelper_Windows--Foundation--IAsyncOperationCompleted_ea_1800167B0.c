/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_::Invoke @ 0x1800167B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800E9EC0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_::Invoke(
        __int64 a1)
{
  _QWORD *v1; // rcx
  unsigned int v2; // ebx
  signed int LastError; // eax

  v1 = *(_QWORD **)(a1 + 16);
  if ( v1 )
    v1 = (_QWORD *)*v1;
  if ( SetEvent(v1) )
  {
    v2 = 0;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v2 & 0x80000000) != 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v2;
}
