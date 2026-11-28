/*
 * XREFs of PciType2_SetResources @ 0x1C001C5B0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciType2_SetResources(__int64 a1, __int64 a2)
{
  char v2; // al
  char v4; // dl
  __int16 v6; // cx
  int v8; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _DWORD v13[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h]
  unsigned int v16; // [rsp+44h] [rbp-2Ch]
  unsigned int v17; // [rsp+48h] [rbp-28h]
  unsigned int v18; // [rsp+4Ch] [rbp-24h]
  unsigned int v19; // [rsp+50h] [rbp-20h]
  unsigned int v20; // [rsp+54h] [rbp-1Ch]
  unsigned int v21; // [rsp+58h] [rbp-18h]
  _DWORD v22[3]; // [rsp+64h] [rbp-Ch] BYREF

  v2 = *(_BYTE *)(a1 + 617);
  v4 = *(_BYTE *)(a2 + 120);
  if ( v4 != v2 )
  {
    v6 = 1;
    if ( v2 != 1 )
    {
      if ( v2 == 3 )
        v6 = 2;
      else
        v6 = 0;
    }
    if ( v4 || ((unsigned __int16)v6 & *(_WORD *)(a1 + 60)) != 0 )
      return 3221225485LL;
    goto LABEL_10;
  }
  if ( !v4 )
  {
LABEL_10:
    v13[0] = 0;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a2 + 128) )
    return 3221225485LL;
  v13[0] = *(_DWORD *)(a2 + 124);
LABEL_13:
  PciWriteDeviceConfig(a1, (__int64)v13, 0x10u, 4);
  v22[0] = 0;
  PciWriteDeviceConfig(a1, (__int64)v22, 0x44u, 4);
  v15 = 0;
  v14 = -1;
  v16 = -1;
  v18 = -1;
  v20 = -1;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  if ( *(_BYTE *)(a2 + 160) )
  {
    v8 = *(_DWORD *)(a2 + 172) - 1;
    v14 = *(_DWORD *)(a2 + 164) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 162) & 4) == 0;
    v15 = v8 + v14;
    if ( v9 )
      *(_WORD *)(a1 + 1022) &= ~0x100u;
    else
      *(_WORD *)(a1 + 1022) |= 0x100u;
  }
  if ( *(_BYTE *)(a2 + 180) )
  {
    v10 = *(_DWORD *)(a2 + 192) - 1;
    v16 = *(_DWORD *)(a2 + 184) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 182) & 4) == 0;
    v17 = v10 + v16;
    if ( v9 )
      *(_WORD *)(a1 + 1022) &= ~0x200u;
    else
      *(_WORD *)(a1 + 1022) |= 0x200u;
  }
  if ( *(_BYTE *)(a2 + 200) )
  {
    v11 = *(_DWORD *)(a2 + 212) - 1;
    v18 = *(_DWORD *)(a2 + 204) & 0xFFFFFFFC;
    v19 = v11 + v18;
  }
  if ( *(_BYTE *)(a2 + 220) )
  {
    v12 = *(_DWORD *)(a2 + 232) - 1;
    v20 = *(_DWORD *)(a2 + 224) & 0xFFFFFFFC;
    v21 = v12 + v20;
  }
  PciWriteDeviceConfig(a1, (__int64)&v14, 0x1Cu, 32);
  return 0LL;
}
