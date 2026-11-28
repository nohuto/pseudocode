/*
 * XREFs of PciGetPmeInformation @ 0x1C00034FC
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x1C00032D0 (PciPmeInterface_GetInformation.c)
 *     PciDevice_WaitWake @ 0x1C0011F10 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0012154 (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciGetPmeInformation(__int64 a1, char *a2, bool *a3, bool *a4)
{
  char v5; // di
  bool v6; // bl
  __int64 result; // rax
  bool v8; // bp
  unsigned __int8 v11; // dl
  __int64 v12; // rax
  char v13; // [rsp+50h] [rbp+8h] BYREF
  _BYTE v14[6]; // [rsp+51h] [rbp+9h] BYREF
  char v15; // [rsp+57h] [rbp+Fh]

  v13 = 0;
  memset(v14, 0, sizeof(v14));
  v5 = 0;
  v15 = 0;
  v6 = 0;
  result = *(unsigned int *)(a1 + 1448);
  v8 = 0;
  if ( (result & 0x20000000) != 0 )
    goto LABEL_6;
  v11 = *(_BYTE *)(a1 + 47);
  if ( !v11 )
    goto LABEL_6;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v12 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v12 + 96) )
    {
      result = *(unsigned int *)(v12 + 608);
      if ( (result & 0x100) != 0 )
        goto LABEL_4;
    }
    else
    {
      result = *(unsigned int *)(a1 + 1432);
      if ( (result & 0x20000000) == 0 )
        goto LABEL_4;
    }
    v6 = (*(_DWORD *)(a1 + 1432) & 0x1000LL) != 0;
    goto LABEL_6;
  }
LABEL_4:
  result = PciReadDeviceConfig(a1, &v13, v11);
  if ( v13 == 1 )
  {
    result = 0x8000LL;
    v6 = (*(_WORD *)&v14[3] & 0x100) != 0;
    v8 = *(__int16 *)&v14[3] < 0;
  }
LABEL_6:
  if ( a2 )
    *a2 = v5;
  if ( a3 )
    *a3 = v8;
  if ( a4 )
    *a4 = v6;
  return result;
}
