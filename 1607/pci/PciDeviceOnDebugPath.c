/*
 * XREFs of PciDeviceOnDebugPath @ 0x1C0039B80
 * Callers:
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     PciGetSavedSlotInformation @ 0x1C0037074 (PciGetSavedSlotInformation.c)
 */

char __fastcall PciDeviceOnDebugPath(__int64 a1, __int64 a2)
{
  unsigned int AlignmentRequirement; // r9d
  __int64 v5; // rax
  _DWORD *v6; // rdx
  int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r10
  int v12; // r8d
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v16; // eax
  _BYTE v17[22]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int8 v18; // [rsp+46h] [rbp-122h]
  char v19; // [rsp+47h] [rbp-121h]

  AlignmentRequirement = WPP_MAIN_CB.AlignmentRequirement;
  if ( !WPP_MAIN_CB.AlignmentRequirement )
    return 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) > 1u )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6 = *(_DWORD **)(v5 + 96);
    if ( !v6 )
    {
      v7 = *(_DWORD *)(v5 + 244);
      goto LABEL_5;
    }
    if ( (int)PciGetSavedSlotInformation(
                *(_QWORD *)(*(_QWORD *)v6 + 56LL),
                v6[2],
                L"BiosConfig",
                WPP_MAIN_CB.AlignmentRequirement,
                v17) >= 0
      && v18
      && v19 )
    {
      AlignmentRequirement = WPP_MAIN_CB.AlignmentRequirement;
      v7 = v18 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL) >> 8) << 8);
LABEL_5:
      v8 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      v9 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * AlignmentRequirement;
      while ( v8 < v9 )
      {
        if ( *(_DWORD *)(v8 + 4) == v7 && *(_DWORD *)(v8 + 8) == *(_DWORD *)(a1 + 28) )
          return 1;
        v8 += 12LL;
      }
    }
    return 0;
  }
  v10 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
  v11 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v11 )
    return 0;
  while ( 1 )
  {
    if ( ((*(_DWORD *)(a1 + 1432) >> 1) & 1) != 0 )
    {
      v12 = *(_DWORD *)(v10 + 4);
      if ( ((*(_DWORD *)(a1 + 24) ^ v12) & 0xFFFF00) == 0 )
      {
        v13 = (unsigned __int8)v12;
        v14 = *(unsigned __int8 *)(a2 + 22);
        if ( v13 >= v14 )
        {
          v16 = *(unsigned __int8 *)(a2 + 23);
          if ( v13 <= v16 && (_BYTE)v14 && (_BYTE)v16 )
            break;
        }
      }
    }
    v10 += 12LL;
    if ( v10 >= v11 )
      return 0;
  }
  return 1;
}
