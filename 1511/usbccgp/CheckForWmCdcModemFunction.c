/*
 * XREFs of CheckForWmCdcModemFunction @ 0x1C0025D50
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C00264F4 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     CountListEntries @ 0x1C0025EF4 (CountListEntries.c)
 */

__int64 __fastcall CheckForWmCdcModemFunction(__int64 a1, _BYTE *a2)
{
  unsigned __int8 *v2; // rbx
  int v3; // esi
  PUSB_COMMON_DESCRIPTOR v5; // rax
  int v6; // edx
  __int64 *v7; // rcx
  unsigned __int8 *v8; // rbx
  char v9; // bp
  char v10; // di
  unsigned __int8 v11; // r13
  unsigned __int8 *v12; // r15
  PUSB_COMMON_DESCRIPTOR v13; // rax
  int v14; // edx
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+70h] [rbp+8h]

  v2 = *(unsigned __int8 **)(a1 + 32);
  v3 = 0;
  *a2 = 0;
  if ( v2[6] == 2 && v2[4] == 1 )
  {
    v5 = USBD_ParseDescriptors(v2, *(unsigned __int16 *)(a1 + 40), v2, 5);
    if ( v5 && v5->bLength >= 7u )
    {
      if ( (v5[1].bDescriptorType & 3) == 3
        && (v5[1].bLength & 0x80u) != 0
        && (unsigned __int8)CountListEntries(a1 + 16) == 1 )
      {
        v17 = *v7;
        v8 = *(unsigned __int8 **)(*v7 + 32);
        if ( v8[5] == 10 && v8[4] == 2 )
        {
          v9 = 0;
          v10 = 0;
          v11 = 0;
          v12 = *(unsigned __int8 **)(v17 + 32);
          do
          {
            if ( v11 >= v8[4] )
              break;
            v13 = USBD_ParseDescriptors(v8, *(unsigned __int16 *)(v17 + 40), v12, 5);
            if ( v13 && v13->bLength >= 7u )
            {
              if ( (v13[1].bDescriptorType & 3) == 2 )
              {
                if ( (v13[1].bLength & 0x80u) == 0 )
                  ++v10;
                else
                  ++v9;
              }
              v12 = &v13->bLength + v13->bLength;
              ++v11;
            }
            else
            {
              LOBYTE(v14) = 2;
              LODWORD(v16) = v8[2];
              WPP_RECORDER_SF_d(
                WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
                v14,
                8,
                16,
                (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
                v16);
              v3 = -1073741811;
            }
          }
          while ( v3 >= 0 );
          if ( v9 == 1 && v10 == 1 )
            *a2 = 1;
        }
      }
    }
    else
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
        v6,
        8,
        17,
        (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
        v2[2]);
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v3;
}
