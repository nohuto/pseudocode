/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18040BA88
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040BF00 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18040BBF0 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18040BE88 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040C1B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(IUnknown **result)
{
  CSplashScreenTimer *v2; // rax
  int v3; // edi
  CSplashScreenTimer *v4; // rax
  CSplashScreenTimer *ptr; // rbx
  IUnknown *v6; // r14
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  Microsoft::WRL::ComPtr<CSplashScreenTimer> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  CSplashScreenTimer::CSplashScreenTimer(v2);
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&object, v4);
  ptr = object.ptr_;
  *result = 0LL;
  v6 = &ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = v6;
    v6->AddRef(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      *result = v6;
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
      {
        v3 = 0;
        *result = &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>;
      }
      else
      {
        v3 = -2147467262;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*result)->AddRef(*result);
  }
LABEL_12:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
  return (unsigned int)v3;
}
