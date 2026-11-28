/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007CC40 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_.c)
 *     ?ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18012CFC4 (-ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E95C (-ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_trait.c)
 *     ?ResolveIKeyStorageBufferType@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVCETWTriggerInst@23@@Z @ 0x180155864 (-ResolveIKeyStorageBufferType@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVCETWTriggerInst@23@@Z.c)
 *     ?IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180160A60 (-IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 *     ?RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x180160BA0 (-RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x180160E8C (-UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___ @ 0x1801615E0 (std--_Find_if_unchecked_std--_Tree_unchecked_const_iterator_std--_Tree_val_std--_Tree_simple_typ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return (unsigned int)_o__wcsnicmp(a1, a2, v2) == 0;
}
