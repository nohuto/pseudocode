/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const_____ptr64__lambda_ae2852376164134a816ba3ed428617bd___ @ 0x1801DC610
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801DCC40 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1801BDD60 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_ae2852376164134a816ba3ed428617bd_::operator() @ 0x1801DC7E8 (_lambda_ae2852376164134a816ba3ed428617bd_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const_____ptr64__lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  void *v8; // [rsp+40h] [rbp-48h]
  _QWORD v9[3]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  __int64 v11; // [rsp+70h] [rbp-18h]

  std::vector<int>::vector<int>(v9, (_DWORD **)a3);
  v10 = *(_DWORD *)(a3 + 24);
  v11 = *(_QWORD *)(a3 + 32);
  for ( i = &off_1803AEDC0; i != a2; i += 3 )
  {
    v7 = *(_OWORD *)i;
    v8 = i[2];
    if ( (unsigned __int8)lambda_ae2852376164134a816ba3ed428617bd_::operator()(v9, &v7) )
      break;
  }
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v9);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a3);
  return i;
}
