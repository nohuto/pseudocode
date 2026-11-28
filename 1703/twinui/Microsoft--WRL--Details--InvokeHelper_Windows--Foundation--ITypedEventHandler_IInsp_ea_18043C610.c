/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_::Invoke @ 0x18043C610
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_dddc3cd11837962d436a33d61493d369_::operator() @ 0x18043C3D8 (_lambda_dddc3cd11837962d436a33d61493d369_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_::Invoke(
        IInspectable *arg1,
        HSTRING__ *arg2,
        HSTRING a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_dddc3cd11837962d436a33d61493d369_::operator()(arg1, arg2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
