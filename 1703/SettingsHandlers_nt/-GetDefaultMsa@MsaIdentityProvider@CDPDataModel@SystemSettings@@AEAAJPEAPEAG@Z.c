/*
 * XREFs of ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800AAB6C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800AB344 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800AA878 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800AABF0 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetDefaultMsa(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  int ConnectedMsaId; // ebx
  int SoleSecondaryMsaId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ConnectedMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(this, a2);
  if ( ConnectedMsaId < 0 )
  {
    SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(this, a2);
    ConnectedMsaId = SoleSecondaryMsaId;
    if ( SoleSecondaryMsaId >= 0 )
    {
      if ( !a2 )
      {
        ConnectedMsaId = -2147023579;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)0x80070525LL);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)SoleSecondaryMsaId);
    }
  }
  return (unsigned int)ConnectedMsaId;
}
