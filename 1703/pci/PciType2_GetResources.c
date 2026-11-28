/*
 * XREFs of PciType2_GetResources @ 0x1C001A0D0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00123DC (PciProbeDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0019654 (PciResourceFromBar.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned int v5; // r12d
  char v6; // r11
  unsigned int v7; // r15d
  char v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r14
  bool v13; // zf
  unsigned int v14; // ebx
  unsigned int v15; // r9d
  unsigned int i; // r8d
  int v17; // edx
  __int64 v18; // r10
  int v19; // ecx
  __int64 v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // ecx
  __int16 v23[6]; // [rsp+34h] [rbp-4Ch] BYREF
  int v24[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v25[13]; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+40h] BYREF
  int v27; // [rsp+C8h] [rbp+48h] BYREF

  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v23, 4u, 2u);
  if ( (v23[0] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, v24, 0x10u, 4u);
  PciReadDeviceConfig(a1, v25, 0x1Cu, 0x20u);
  result = PciResourceFromBar(v24[0], 0, a1 + 616, a2 + 120);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = v23[0];
    v7 = 0;
    v8 = PciSystemWideHackFlags;
    do
    {
      if ( v7 )
      {
        v9 = v25[2];
        v10 = 712LL;
        v11 = v25[3];
        v12 = 180LL;
      }
      else
      {
        v9 = v25[0];
        v10 = 680LL;
        v11 = v25[1];
        v12 = 160LL;
      }
      v13 = *(_BYTE *)(v10 + a1 + 1) == 0;
      v26 = v11;
      if ( !v13 && (v6 & 2) != 0 && v9 && (*(_DWORD *)(a1 + 1448) & 0x8000LL) == 0 && (v9 <= v11 || (v8 & 0x10) != 0) )
      {
        a2[v12] = 3;
        v14 = v9 & 0xFFFFF000;
        a2[v12 + 1] = *(_BYTE *)(v10 + a1 + 2);
        *(_WORD *)&a2[v12 + 2] = *(_WORD *)(v10 + a1 + 4);
        *(_QWORD *)&a2[v12 + 4] = v14;
        if ( v14 > v11 && (v8 & 0x10) != 0 )
        {
          v15 = 32;
          if ( v7 )
            v15 = 40;
          PciProbeDeviceConfig(a1, &v26, &v27, v15, 4u);
          v6 = v23[0];
          v8 = PciSystemWideHackFlags;
          v27 |= 0xFFFu;
          *(_DWORD *)&a2[v12 + 12] = v27 - v14 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v12 + 12] = (v11 | 0xFFF) - v14 + 1;
        }
      }
      else
      {
        a2[v12] = 0;
      }
      ++v7;
    }
    while ( v7 < 2 );
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v17 = v25[6];
        v18 = 776LL;
        v19 = v25[7];
        v20 = 220LL;
      }
      else
      {
        v17 = v25[4];
        v18 = 744LL;
        v19 = v25[5];
        v20 = 200LL;
      }
      v21 = v17 & 0xFFFFFFFC;
      v22 = v19 | 3;
      if ( *(_BYTE *)(v18 + a1 + 1) && (v6 & 1) != 0 && v21 && (*(_DWORD *)(a1 + 1448) & 0x8000LL) == 0 && v21 <= v22 )
      {
        a2[v20] = 1;
        a2[v20 + 1] = *(_BYTE *)(v18 + a1 + 2);
        *(_WORD *)&a2[v20 + 2] = *(_WORD *)(v18 + a1 + 4);
        *(_QWORD *)&a2[v20 + 4] = v21;
        *(_DWORD *)&a2[v20 + 12] = v22 - v21 + 1;
      }
      else
      {
        a2[v20] = 0;
      }
    }
    return v5;
  }
  return result;
}
