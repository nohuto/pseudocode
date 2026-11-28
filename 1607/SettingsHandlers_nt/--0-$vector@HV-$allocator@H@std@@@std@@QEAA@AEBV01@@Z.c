/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180126EFC
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180126960 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 *     ??$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_2048285b807a991b40e21dccd5f268f8_@@@std@@YAPEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@PEBU123@0V_lambda_2048285b807a991b40e21dccd5f268f8_@@@Z @ 0x180240648 (--$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_20.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControl.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802658D4 (--0RadialControllerActions@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180125EE4 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x18024469C (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<int>::vector<int>(__int64 a1, _DWORD **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<int>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
                              *a2,
                              a2[1],
                              *(_DWORD **)a1);
    }
    catch ( ... )
    {
      std::vector<UDPEntry *>::~vector<UDPEntry *>(a1);
      throw;
    }
  }
  return a1;
}
