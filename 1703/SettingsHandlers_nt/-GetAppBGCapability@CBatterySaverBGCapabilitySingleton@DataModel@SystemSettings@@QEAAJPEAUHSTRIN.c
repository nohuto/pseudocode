/*
 * XREFs of ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7204
 * Callers:
 *     ?QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1490 (-QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3364 (-GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings.c)
 *     ?GetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4TaskPolicy@12@@Z @ 0x1800A7E64 (-GetTaskPolicy@DataModel@SystemSettings@@YAJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7484 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v5; // rcx
  int InitResult; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = HIDWORD(this);
  v10 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( InitResult < 0 )
  {
    v7 = 542LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)InitResult);
    return (unsigned int)InitResult;
  }
  if ( a2 )
  {
    InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
                   v5,
                   a2,
                   (enum SystemSettings::DataModel::BackgroundCapability *)&v10);
    if ( InitResult < 0 )
    {
      v7 = 553LL;
      goto LABEL_3;
    }
    *(_DWORD *)a3 = v10;
    return 0LL;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    return 2147500037LL;
  }
}
