/*
 * XREFs of ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x1800655CC
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x1804108B0 (-_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(CSkyDriveNetworkStatesSSO *this, int a2)
{
  char v2; // r9
  int v3; // r8d

  v2 = 0;
  v3 = 0;
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v3 = 16;
    if ( a2 == 2 )
      v3 = 48;
  }
  if ( v3 != *((_DWORD *)this + 21) )
  {
    v2 = 1;
    *((_DWORD *)this + 21) = v3;
  }
  return v2;
}
