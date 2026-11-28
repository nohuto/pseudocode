/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C130
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBBD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@_ea_1801EBBD0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  void (*v12)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v12 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v4, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f) )
  {
    *(_QWORD *)v8 = v9;
LABEL_7:
    v12 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
LABEL_8:
    v12();
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6) )
  {
    *(_QWORD *)v8 = v10 + 8;
    goto LABEL_7;
  }
  return (unsigned int)-2147467262;
}
