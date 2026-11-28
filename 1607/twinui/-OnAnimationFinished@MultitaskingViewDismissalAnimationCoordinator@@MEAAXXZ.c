/*
 * XREFs of ?OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ @ 0x18000FD90
 * Callers:
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::operator() @ 0x180014BE8 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180016A00 (-DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?Get@?$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017990 (-Get@-$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?Get@?$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CB50 (-Get@-$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewDismissalAnimationCoordinator::OnAnimationFinished(struct IUnknown *this)
{
  IUnknown_vtbl *v2; // rdi
  __int64 (__fastcall *v3)(IUnknown_vtbl *, GUID *, CSnapAssistViewHost **); // rax
  int v4; // eax
  void (__fastcall *v5)(CAllUpViewHost *__hidden, struct IUnknown *); // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSnapAssistViewHost *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( !LOBYTE(this[22].__vftable) )
  {
    v2 = this[6].__vftable;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v3 = (__int64 (__fastcall *)(IUnknown_vtbl *, GUID *, CSnapAssistViewHost **))*((_QWORD *)v2->QueryInterface + 3);
    if ( (char *)v3 == (char *)WeakReference::CWeakReference<CSnapAssistViewHost>::Get )
    {
      v4 = WeakReference::CWeakReference<CSnapAssistViewHost>::Get(v2, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a, &v8);
    }
    else if ( (char *)v3 == (char *)WeakReference::CWeakReference<CAllUpViewHost>::Get )
    {
      v4 = WeakReference::CWeakReference<CAllUpViewHost>::Get(v2, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a, &v8);
    }
    else
    {
      v4 = v3(v2, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a, &v8);
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
        (const char *)(unsigned int)v4,
        v6);
    }
    else
    {
      v5 = *(void (__fastcall **)(CAllUpViewHost *__hidden, struct IUnknown *))(*(_QWORD *)v8 + 24LL);
      if ( v5 == CSnapAssistViewHost::DismissAnimationFinished )
      {
        CSnapAssistViewHost::DismissAnimationFinished(v8, this);
      }
      else if ( v5 == CAllUpViewHost::DismissAnimationFinished )
      {
        CAllUpViewHost::DismissAnimationFinished(v8, this);
      }
      else
      {
        v5(v8, this);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
