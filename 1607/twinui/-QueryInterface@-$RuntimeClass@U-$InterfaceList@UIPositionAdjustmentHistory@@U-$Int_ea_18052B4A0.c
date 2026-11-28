/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@U?$InterfaceList@UIPositionAdjustmentHistoryTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052B4A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@U?$InterfaceList@UIPositionAdjustmentHistoryTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC470 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPositionAdjustmentHistory@@U-$InterfaceList@UI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistory,Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistoryTestHook,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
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
  void (*v11)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v11 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v4, &GUID_7ae7ff38_b4c2_4847_a3b7_4657c8b5bc82) )
  {
    *(_QWORD *)v8 = v9;
LABEL_6:
    v11 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
LABEL_9:
    v11();
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_fd10ce77_803f_4316_961f_cc6c4ac32fca) )
  {
    *(_QWORD *)v8 = v10 + 8;
    goto LABEL_6;
  }
  return (unsigned int)-2147467262;
}
