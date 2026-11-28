/*
 * XREFs of ??$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802E88BC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802E9F30 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E2410 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_1802E2410.c)
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802EBFF4 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *__fastcall Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior>(
        Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *result)
{
  CAppListTileRearrangeBehavior *v2; // rax
  CAppListTileRearrangeBehavior *v3; // rax
  CAppListTileRearrangeBehavior *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CAppListTileRearrangeBehavior *)operator new(0xA8uLL, &std::nothrow);
  if ( v2 )
  {
    CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
