/*
 * XREFs of ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A73E8
 * Callers:
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7AE4 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7484 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int v3; // ebx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v6; // rcx
  int InitResult; // edi
  __int64 v8; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+34h] [rbp+Ch]

  v12 = HIDWORD(this);
  v3 = 0;
  v11 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( InitResult < 0 )
  {
    v8 = 472LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)InitResult);
    return (unsigned int)InitResult;
  }
  if ( !a2 )
    return 2147500037LL;
  InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
                 v6,
                 a2,
                 (enum SystemSettings::DataModel::BackgroundCapability *)&v11);
  if ( InitResult < 0 )
  {
    v8 = 483LL;
    goto LABEL_3;
  }
  LOBYTE(v3) = v11 == 3;
  result = 0LL;
  *a3 = v3;
  return result;
}
