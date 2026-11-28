/*
 * XREFs of ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009410C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180094804 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180093E68 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180094184 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetDefaultMsa(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  int ConnectedMsaId; // ebx
  int SoleSecondaryMsaId; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ConnectedMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(this, a2);
  if ( ConnectedMsaId < 0 )
  {
    SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(this, a2);
    ConnectedMsaId = SoleSecondaryMsaId;
    if ( SoleSecondaryMsaId < 0 )
    {
      v6 = (unsigned int)SoleSecondaryMsaId;
      v7 = 161LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v6);
      return (unsigned int)ConnectedMsaId;
    }
    if ( !a2 )
    {
      ConnectedMsaId = -2147023579;
      v7 = 162LL;
      v6 = 2147943717LL;
      goto LABEL_6;
    }
  }
  return (unsigned int)ConnectedMsaId;
}
