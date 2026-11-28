/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_e3892d50520443252ada6b76f087991b__2__1_::Invoke @ 0x1802792E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_e3892d50520443252ada6b76f087991b_::operator() @ 0x180278C5C (_lambda_e3892d50520443252ada6b76f087991b_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_e3892d50520443252ada6b76f087991b__2__1_::Invoke(
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg1,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg2,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_e3892d50520443252ada6b76f087991b_::operator()((Microsoft::WRL::WeakRef *)&arg1[2], arg2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
