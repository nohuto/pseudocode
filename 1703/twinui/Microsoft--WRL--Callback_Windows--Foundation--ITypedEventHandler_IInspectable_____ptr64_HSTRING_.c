/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___ @ 0x18043C0D4
 * Callers:
 *     _lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator() @ 0x18043C288 (_lambda_0041bc3e780b6c92c57b1f3d279c97f0_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_ @ 0x18043C224 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_IInspectable_____p.c)
 */

Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *__fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___(
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *result,
        ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *callback)
{
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *v3; // rbx
  ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *v4; // rax
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *v5; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *v6; // rax

  v3 = 0LL;
  v4 = (ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369__2__1_(v4);
    v3 = v5;
  }
  v6 = result;
  result->ptr_ = v3;
  return v6;
}
