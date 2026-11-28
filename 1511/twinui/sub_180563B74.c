/*
 * XREFs of sub_180563B74 @ 0x180563B74
 * Callers:
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HLOCAL __fastcall sub_180563B74(_DWORD **a1, bool *a2, _BYTE *a3, _BYTE *a4, _BYTE *a5)
{
  int v6; // esi
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // edi
  int v10; // r14d
  __int64 v11; // r12
  _DWORD *v12; // rcx
  int v13; // edx
  __int64 v14; // rbx
  LONG DeviceInfo; // eax
  bool v16; // sf
  _DWORD **v19; // [rsp+30h] [rbp-41h]
  _QWORD v21[3]; // [rsp+40h] [rbp-31h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+58h] [rbp-19h] BYREF
  int v23; // [rsp+6Ch] [rbp-5h]

  *a2 = 0;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v19 = a1;
  memset(v21, 0, sizeof(v21));
  while ( 1 )
  {
    v7 = *a1;
    v8 = v7 ? *v7 : 0;
    if ( v6 >= v8 )
      return sub_180049F70((__int64)v21);
    v9 = 0;
    v10 = 0;
    v11 = sub_180144320((__int64)v7, v6);
    while ( 1 )
    {
      v12 = *(_DWORD **)(v11 + 16);
      v13 = v12 ? *v12 : 0;
      if ( v10 >= v13 )
        break;
      v14 = sub_180144320((__int64)v12, v10);
      requestPacket.adapterId = *(LUID *)v11;
      requestPacket.size = 24;
      requestPacket.id = *(_DWORD *)v14;
      requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE;
      DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
      v16 = DeviceInfo < 0;
      if ( DeviceInfo > 0 )
        v16 = 1;
      if ( !v16 && v23 == 15 )
      {
        *a3 = *(_BYTE *)(v14 + 16);
        *a4 = *(_BYTE *)(v14 + 8);
        goto LABEL_22;
      }
      if ( *(_BYTE *)(v14 + 8) )
      {
LABEL_19:
        *a2 = ++v9 > 1;
        goto LABEL_22;
      }
      if ( *(_BYTE *)(v14 + 16) )
      {
        if ( !*(_BYTE *)(v14 + 17) )
          goto LABEL_19;
      }
      else if ( !*(_BYTE *)(v14 + 17) )
      {
        goto LABEL_22;
      }
      *a5 = 1;
LABEL_22:
      ++v10;
    }
    a1 = v19;
    ++v6;
  }
}
