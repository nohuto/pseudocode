/*
 * XREFs of PciType2_GetRequirements @ 0x1C001C110
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromBar @ 0x1C0007BA0 (PciRequirementFromBar.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 */

__int64 __fastcall PciType2_GetRequirements(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  __int64 result; // rax
  unsigned int i; // edx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int j; // edx
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // r9d
  int v14; // r11d
  int v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  __int64 v18; // rax
  _BYTE v19[12]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v20[17]; // [rsp+4Ch] [rbp-3Dh] BYREF
  unsigned int v21[3]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v22[4]; // [rsp+9Ch] [rbp+13h] BYREF
  int v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+B0h] [rbp+27h]
  int v26; // [rsp+B8h] [rbp+2Fh]
  unsigned int v27; // [rsp+F8h] [rbp+6Fh]

  memset(a2, 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v19, v21, 0x10u, 4u);
  PciProbeDeviceConfig(a1, v20, v22, 0x1Cu, 0x20u);
  result = PciRequirementFromBar(v21[0], 0, a2 + 6, 0LL);
  v27 = result;
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v6 = v20[2];
        v7 = 9LL;
        v8 = v20[3];
        v9 = v24;
      }
      else
      {
        v6 = v20[0];
        v7 = 8LL;
        v8 = v20[1];
        v9 = v23;
      }
      if ( v9 )
      {
        *(_WORD *)&a2[v7].Type = 259;
        a2[v7].Flags = 64;
        a2[v7].u.Port.Alignment = 4096;
        a2[v7].u.Port.MinimumAddress.QuadPart = 0LL;
        a2[v7].u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
        if ( v6 <= v8 || (PciSystemWideHackFlags & 0x10) != 0 || (*(_DWORD *)(a1 + 1456) & 0x8000LL) != 0 )
          a2[v7].u.Port.Length = 4096;
        else
          a2[v7].u.Port.Length = 0;
        if ( i == 1 )
          a2[v7].Flags = 68;
      }
      else
      {
        *(_WORD *)&a2[v7].Option = 0;
        a2[v7].Flags = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v11 = v20[6];
        v12 = 11LL;
        v13 = v20[7];
        v14 = v26;
      }
      else
      {
        v11 = v20[4];
        v12 = 10LL;
        v13 = v20[5];
        v14 = v25;
      }
      if ( (*(_DWORD *)(a1 + 1456) & 0x200LL) != 0 )
      {
        v15 = 0;
      }
      else
      {
        v15 = v11 & 3;
        if ( v15 != (v13 & 3) )
          v15 = 0;
      }
      v16 = v11 & 0xFFFFFFFC;
      v17 = v13 | 3;
      if ( (v14 & 0xFFFFFFFC) == 0 || j == 1 )
      {
        *(_WORD *)&a2[v12].Option = 0;
        a2[v12].Flags = 0;
      }
      else
      {
        *(_WORD *)&a2[v12].Type = 257;
        a2[v12].Flags = 161;
        v18 = 0xFFFFLL;
        a2[v12].u.Port.Alignment = 4;
        if ( v15 == 1 )
          v18 = 0xFFFFFFFFLL;
        a2[v12].u.Port.MinimumAddress.QuadPart = 0LL;
        a2[v12].u.Port.MaximumAddress.QuadPart = v18;
        if ( v16 <= v17 || (*(_DWORD *)(a1 + 1456) & 0x8000LL) != 0 )
          a2[v12].u.Port.Length = 4;
        else
          a2[v12].u.Port.Length = 0;
      }
    }
    return v27;
  }
  return result;
}
