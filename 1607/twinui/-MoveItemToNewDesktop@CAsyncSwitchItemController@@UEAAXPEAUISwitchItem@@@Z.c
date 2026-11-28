/*
 * XREFs of ?MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180430FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18003A480 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAsyncSwitchItemController::MoveItemToNewDesktop(
        CAsyncSwitchItemController *this,
        struct ISwitchItem *a2)
{
  struct ISwitchItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
  AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
    (__int64 *)this + 2,
    (__int64) Windows::Foundation::IPropertyValueStatics::`vcall'{80,{flat}},
    (__int64 *)&v3);
}
