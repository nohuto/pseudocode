/*
 * XREFs of ??$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_2048285b807a991b40e21dccd5f268f8_@@@std@@YAPEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@PEBU123@0V_lambda_2048285b807a991b40e21dccd5f268f8_@@@Z @ 0x180240648
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControl.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180126EFC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_2048285b807a991b40e21dccd5f268f8_::operator() @ 0x1802410B4 (_lambda_2048285b807a991b40e21dccd5f268f8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::find_if<SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType const *,_lambda_2048285b807a991b40e21dccd5f268f8_>(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  void *v8; // [rsp+40h] [rbp-48h]
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  __int64 v11; // [rsp+70h] [rbp-18h]

  std::vector<int>::vector<int>((__int64)v9, (_DWORD **)a3);
  v10 = *(_DWORD *)(a3 + 24);
  v11 = *(_QWORD *)(a3 + 32);
  for ( i = &off_180445AD0; i != a2; i += 3 )
  {
    v7 = *(_OWORD *)i;
    v8 = i[2];
    if ( (unsigned __int8)lambda_2048285b807a991b40e21dccd5f268f8_::operator()(v9, &v7) )
      break;
  }
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)v9);
  std::vector<UDPEntry *>::~vector<UDPEntry *>(a3);
  return i;
}
