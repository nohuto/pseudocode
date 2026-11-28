/*
 * XREFs of USBPORT_GetControllerPerformanceInfo @ 0x1C0033530
 * Callers:
 *     USBPORT_QueryWmiDataBlock @ 0x1C0033710 (USBPORT_QueryWmiDataBlock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DAD4 (USBPORT_UserGetBandwidthInformation.c)
 */

__int64 __fastcall USBPORT_GetControllerPerformanceInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  ULONG v9; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+64h] [rbp-9Ch]
  int v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+6Ch] [rbp-94h]
  int v20; // [rsp+70h] [rbp-90h]
  _BYTE PropertyBuffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  ResultLength = 0;
  if ( a3 >= 0xE4 )
  {
    memset(a2, 0, a3);
    *a2 = *(_DWORD *)(v4 + 5312);
    a2[2] = *(_DWORD *)(v4 + 5320);
    a2[3] = *(_DWORD *)(v4 + 5328);
    a2[1] = *(_DWORD *)(v4 + 5336);
    a2[51] = *(_DWORD *)(v4 + 5356);
    v12[2] = 60;
    v12[0] = 5;
    USBPORT_UserGetBandwidthInformation(a1, v12, v13);
    a2[8] = v15;
    a2[9] = v16;
    a2[10] = v17;
    a2[11] = v18;
    a2[12] = v19;
    a2[13] = v20;
    a2[14] = v14;
    a2[15] = 32 * *(_DWORD *)(v4 + 1160);
    a2[50] = *(_DWORD *)(v4 + 5344);
    a2[49] = *(_DWORD *)(v4 + 5348);
    a2[48] = *(_DWORD *)(v4 + 5352);
    a2[4] = *(_DWORD *)(v4 + 5316);
    a2[6] = *(_DWORD *)(v4 + 5324);
    a2[7] = *(_DWORD *)(v4 + 5332);
    a2[5] = *(_DWORD *)(v4 + 5340);
    a2[52] = 1;
    a2[53] = 2;
    a2[54] = 3;
    a2[55] = 4;
    a2[56] = 5;
    if ( IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v4 + 1024),
           DevicePropertyDeviceDescription,
           0x200u,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v9 = ResultLength;
      if ( ResultLength > 0x78 )
        v9 = 120;
      memmove(a2 + 17, PropertyBuffer, v9);
      *((_WORD *)a2 + 93) = 0;
    }
  }
  else
  {
    v5 = -1073741789;
  }
  *a4 = 228;
  return v5;
}
