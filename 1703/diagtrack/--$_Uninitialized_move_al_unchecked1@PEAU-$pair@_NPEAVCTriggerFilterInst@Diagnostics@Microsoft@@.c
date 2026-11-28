/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801031D8
 * Callers:
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAXAEA_KAEAJ@Z @ 0x1800FF700 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAX.c)
 *     ??$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEA_N$$QEAPEAVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x18012B4E0 (--$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@-$vector@U-$pair@_NPEBVITrigg.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x18015952C (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked1<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
