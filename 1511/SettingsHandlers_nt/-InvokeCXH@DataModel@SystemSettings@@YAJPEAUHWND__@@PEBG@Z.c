/*
 * XREFs of ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFB50
 * Callers:
 *     ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6B28 (-AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF7C8 (-InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF874 (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DFE88 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18019AE4C (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::InvokeCXH(
        HWND this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = LaunchCloudExperienceHost(a2, this, (enum CloudExperienceHostResult *)&v10, a4);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 310LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v6);
    return v5;
  }
  if ( v10 == 1 )
  {
    v5 = -2147467259;
    v7 = 311LL;
    v6 = 2147500037LL;
    goto LABEL_3;
  }
  return 0LL;
}
