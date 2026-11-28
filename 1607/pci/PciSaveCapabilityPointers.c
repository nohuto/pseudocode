/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C002FB40
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(_BYTE *a1)
{
  unsigned __int8 v2; // di
  unsigned __int8 v3; // al
  unsigned __int8 v5; // al
  _BYTE v6[4]; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+24h] [rbp-34h] BYREF
  unsigned __int8 v8; // [rsp+25h] [rbp-33h]
  char v9[4]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch] BYREF
  char v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v12; // [rsp+32h] [rbp-26h]

  PciReadDeviceConfig((__int64)a1, v9, 6u, 2u);
  if ( (v9[0] & 0x10) == 0 )
    return 0LL;
  if ( !a1[44] || a1[44] == 1 )
  {
    PciReadDeviceConfig((__int64)a1, v6, 0x34u, 1u);
    v2 = 64;
  }
  else
  {
    if ( a1[44] != 2 )
      return 3221225485LL;
    PciReadDeviceConfig((__int64)a1, v6, 0x14u, 1u);
    v2 = 72;
  }
  v3 = v6[0];
  a1[46] = v6[0];
  if ( !v3 )
    return 0LL;
  while ( v3 >= v2 && (v3 & 3) == 0 && v3 != 0xFF )
  {
    PciReadDeviceConfig((__int64)a1, &v7, v3, 2u);
    switch ( v7 )
    {
      case 1:
        a1[47] = v6[0];
        break;
      case 5:
        a1[52] = v6[0];
        break;
      case 16:
        a1[56] = v6[0];
        break;
      default:
        switch ( v7 )
        {
          case 2:
          case 14:
            a1[49] = v6[0];
            break;
          case 7:
            a1[50] = v6[0];
            break;
          case 8:
            if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v10) >= 0 && v10 == 2 )
            {
              v5 = v6[0];
              if ( !a1[54] )
                a1[54] = v6[0];
              PciReadDeviceConfig((__int64)a1, v11, v5, 4u);
              if ( (v12 & 0xF800) == 0xA800 )
                a1[55] = v6[0];
            }
            break;
          case 13:
            if ( a1[44] == 1 )
              a1[48] = v6[0];
            break;
          case 17:
            a1[53] = v6[0];
            break;
          case 19:
            a1[51] = v6[0];
            break;
          default:
            goto LABEL_15;
        }
        break;
    }
LABEL_15:
    v3 = v8;
    v6[0] = v8;
    if ( !v8 )
      return 0LL;
  }
  return 3221225862LL;
}
