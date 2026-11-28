/*
 * XREFs of ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x180021E2C
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x18037EFB0 (-_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(CSkyDriveNetworkStatesSSO *this, int a2)
{
  char v2; // r9
  int v3; // r8d
  int v4; // eax

  v2 = 0;
  v3 = 0;
  if ( (unsigned int)(a2 - 1) <= 1 )
    v3 = 16;
  v4 = v3 | 0x20;
  if ( a2 != 2 )
    v4 = v3;
  if ( v4 != *((_DWORD *)this + 15) )
  {
    v2 = 1;
    *((_DWORD *)this + 15) = v4;
  }
  return v2;
}
