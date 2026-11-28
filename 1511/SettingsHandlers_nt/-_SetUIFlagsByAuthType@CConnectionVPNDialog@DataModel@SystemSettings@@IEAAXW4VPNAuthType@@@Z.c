/*
 * XREFs of ?_SetUIFlagsByAuthType@CConnectionVPNDialog@DataModel@SystemSettings@@IEAAXW4VPNAuthType@@@Z @ 0x1800A3A18
 * Callers:
 *     ?SetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A2DF0 (-SetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable.c)
 *     ?_InitializeValues@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800AB730 (-_InitializeValues@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionVPNDialog::_SetUIFlagsByAuthType(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // edx

  result = 0LL;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( !v3 )
    {
LABEL_5:
      *(_WORD *)(a1 + 232) = 0;
      return result;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return result;
      goto LABEL_5;
    }
    *(_WORD *)(a1 + 232) = 1;
  }
  else
  {
    *(_WORD *)(a1 + 232) = 257;
  }
  return result;
}
