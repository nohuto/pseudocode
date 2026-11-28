/*
 * XREFs of ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7B84
 * Callers:
 *     ?SetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TaskPolicy@12@@Z @ 0x1800A7F78 (-SetTaskPolicy@DataModel@SystemSettings@@YAJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x1800A7C04 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v5; // rcx
  int InitResult; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( InitResult < 0 )
  {
    v7 = 565LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)InitResult);
    return (unsigned int)InitResult;
  }
  if ( !a2 )
    return 2147500037LL;
  InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(v5, a2, 1, a3);
  if ( InitResult < 0 )
  {
    v7 = 589LL;
    goto LABEL_3;
  }
  return 0LL;
}
