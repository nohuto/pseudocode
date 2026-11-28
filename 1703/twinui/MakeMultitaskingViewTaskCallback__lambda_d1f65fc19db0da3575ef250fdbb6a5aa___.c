/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa___ @ 0x180313E48
 * Callers:
 *     ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x180314090 (-TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_&___ptr64_ @ 0x180313DBC (Microsoft--WRL--Details--Make_CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_(
        IMultitaskingViewTaskCallback **ppCallback,
        const CPPIAllUpViewService::TogglePPIAllUpView::__l11::<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> *lambda)
{
  unsigned int v3; // ebx
  Microsoft::WRL::ComPtr<CMultitaskingViewTaskCallback<<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> > > *CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64; // rax
  IMultitaskingViewTaskCallback *v5; // rdi
  CMultitaskingViewTaskCallback<<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> > *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CMultitaskingViewTaskCallback<<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> > > result; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  *ppCallback = 0LL;
  CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64 = Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64_(&result, lambda);
  if ( CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64->ptr_ )
  {
    v5 = &CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64->ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>;
    spCallback.ptr_ = v5;
  }
  else
  {
    v5 = 0LL;
    spCallback.ptr_ = 0LL;
  }
  CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa_____lambda_d1f65fc19db0da3575ef250fdbb6a5aa__const_____ptr64->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( v5 )
  {
    spCallback.ptr_ = 0LL;
    *ppCallback = v5;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  return v3;
}
