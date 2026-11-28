/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180213C60
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800E2DC8 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180213170 (--0-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettin.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802137F0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802138F4 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180218D88 (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@2@XZ @ 0x180219894 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180219894.c)
 */

// Hidden C++ exception states: #wind=12
__int64 *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v1; // rcx
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>();
  qword_1804103B0 = (__int64)&SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_180410458 = 0LL;
  qword_180410460 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)&unk_180410468);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)&unk_1804104F8);
  wil::cloud_store::cloud_store((__int64)&unk_180410520);
  qword_180410548 = 0LL;
  qword_180410550 = 0LL;
  qword_180410558 = 0LL;
  qword_180410550 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>::_Buyheadnode(v1);
  qword_180410560 = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x55u,
    MultiByteStr,
    -2LL);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)&qword_1804103B0);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      87LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  return &qword_1804103B0;
}
