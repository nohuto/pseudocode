/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18051BF60
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18051C1B0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18002A4E8 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18002BE28 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown>(_QWORD *a1)
{
  __int64 v2; // rbx
  CSplashScreenTimer *v3; // rax
  volatile int *v4; // rdx
  CSplashScreenTimer *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // r8
  const GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  CSplashScreenTimer *v14; // [rsp+58h] [rbp+10h]
  CSplashScreenTimer *v15; // [rsp+60h] [rbp+18h]
  CSplashScreenTimer *v16; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v13 = 0LL;
  v3 = (CSplashScreenTimer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v3;
  v15 = v3;
  if ( v3 )
  {
    v16 = v3;
    v5 = CSplashScreenTimer::CSplashScreenTimer(v3);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v13, (__int64)v5);
    v14 = 0LL;
    v2 = v13;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
      {
        *a1 = v9;
LABEL_7:
        v11 = 0;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
      {
        *a1 = v10 + 8;
        goto LABEL_7;
      }
      v11 = -2147467262;
    }
  }
  else
  {
    v11 = -2147024882;
  }
LABEL_11:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2 + 16,
      v4);
  return v11;
}
