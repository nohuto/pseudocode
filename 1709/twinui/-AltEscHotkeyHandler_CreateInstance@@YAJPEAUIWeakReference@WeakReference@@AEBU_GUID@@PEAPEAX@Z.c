/*
 * XREFs of ?AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E13C4
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067EB0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$Ru.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800E1464 (--$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E1508 (-InternalRelease@-$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AltEscHotkeyHandler_CreateInstance(
        WeakReference::IWeakReference *altTabHost,
        const _GUID *ppv,
        AltEscHotkeyHandler **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  const _GUID *v6; // rcx
  AltEscHotkeyHandler *ptr; // rcx
  void (*AddRef)(void); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  WeakReference::IWeakReference *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler> spThis; // [rsp+38h] [rbp+10h] BYREF

  v11 = altTabHost;
  *a3 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(&spThis);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<AltEscHotkeyHandler,AltEscHotkeyHandler,WeakReference::IWeakReference * &>(
         &spThis.ptr_,
         &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x47u,
      "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
      v4);
  }
  else
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      ptr = spThis.ptr_;
      *a3 = spThis.ptr_;
      AddRef = (void (*)(void))ptr->AddRef;
      if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef((CStorageLibraryUI *)ptr);
      else
        AddRef();
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x48u,
        "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
        -2147467262);
    }
  }
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(&spThis);
  return v5;
}
