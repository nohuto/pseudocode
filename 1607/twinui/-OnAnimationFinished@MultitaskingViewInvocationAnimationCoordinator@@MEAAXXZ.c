/*
 * XREFs of ?OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ @ 0x180010300
 * Callers:
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::operator() @ 0x180014BE8 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InvokeAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180016BA0 (-InvokeAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?Get@?$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017990 (-Get@-$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18001A060 (-InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?Get@?$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CB50 (-Get@-$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewInvocationAnimationCoordinator::OnAnimationFinished(struct IUnknown *this)
{
  IUnknown_vtbl *v1; // rdi
  __int64 (__fastcall *v3)(IUnknown_vtbl *, GUID *, CSnapAssistViewHost **); // rax
  int v4; // eax
  void (__fastcall *v5)(CAllUpViewHost *__hidden, struct IUnknown *); // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSnapAssistViewHost *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = this[6].__vftable;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v3 = (__int64 (__fastcall *)(IUnknown_vtbl *, GUID *, CSnapAssistViewHost **))*((_QWORD *)v1->QueryInterface + 3);
  if ( (char *)v3 == (char *)WeakReference::CWeakReference<CSnapAssistViewHost>::Get )
  {
    v4 = WeakReference::CWeakReference<CSnapAssistViewHost>::Get(v1, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96, &v8);
  }
  else if ( (char *)v3 == (char *)WeakReference::CWeakReference<CAllUpViewHost>::Get )
  {
    v4 = WeakReference::CWeakReference<CAllUpViewHost>::Get(v1, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96, &v8);
  }
  else
  {
    v4 = v3(v1, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96, &v8);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v4,
      v6);
  }
  else
  {
    v5 = *(void (__fastcall **)(CAllUpViewHost *__hidden, struct IUnknown *))(*(_QWORD *)v8 + 24LL);
    if ( v5 == CSnapAssistViewHost::InvokeAnimationFinished )
    {
      CSnapAssistViewHost::InvokeAnimationFinished(v8, this);
    }
    else if ( v5 == CAllUpViewHost::InvokeAnimationFinished )
    {
      CAllUpViewHost::InvokeAnimationFinished(v8, this);
    }
    else
    {
      v5(v8, this);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
