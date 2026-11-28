/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureHandler@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801929A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureHandler@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5AF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewGestureHandler@@U_ea_1801E5AF0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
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
  void (*v10)(void); // rax
  __int64 v12; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v10 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_de8d7855_1edf_411b_99bf_0226775c0b72) )
    {
      *(_QWORD *)v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
        return (unsigned int)-2147467262;
      *(_QWORD *)v8 = v12 + 8;
    }
    v10 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
  }
  v10();
  return v3;
}
