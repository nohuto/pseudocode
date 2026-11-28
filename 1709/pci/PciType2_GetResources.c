/*
 * XREFs of PciType2_GetResources @ 0x1C001C340
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C001B8C8 (PciResourceFromBar.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned int v5; // r12d
  char v6; // r11
  unsigned int i; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // r14
  bool v12; // zf
  unsigned int v13; // ebx
  unsigned int v14; // r9d
  unsigned int j; // r8d
  int v16; // edx
  __int64 v17; // r10
  int v18; // ecx
  __int64 v19; // r9
  unsigned int v20; // edx
  unsigned int v21; // ecx
  __int16 v22[6]; // [rsp+34h] [rbp-4Ch] BYREF
  int v23[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v24[13]; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+40h] BYREF
  int v26; // [rsp+C8h] [rbp+48h] BYREF

  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v22, 4u, 2u);
  if ( (v22[0] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, v23, 0x10u, 4u);
  PciReadDeviceConfig(a1, v24, 0x1Cu, 0x20u);
  result = PciResourceFromBar(v23[0], 0, a1 + 616, a2 + 120);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = v22[0];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v8 = v24[2];
        v9 = 712LL;
        v10 = v24[3];
        v11 = 180LL;
      }
      else
      {
        v8 = v24[0];
        v9 = 680LL;
        v10 = v24[1];
        v11 = 160LL;
      }
      v12 = *(_BYTE *)(v9 + a1 + 1) == 0;
      v25 = v10;
      if ( !v12
        && (v6 & 2) != 0
        && v8
        && (*(_DWORD *)(a1 + 1456) & 0x8000LL) == 0
        && (v8 <= v10 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        a2[v11] = 3;
        v13 = v8 & 0xFFFFF000;
        a2[v11 + 1] = *(_BYTE *)(v9 + a1 + 2);
        *(_WORD *)&a2[v11 + 2] = *(_WORD *)(v9 + a1 + 4);
        *(_QWORD *)&a2[v11 + 4] = v13;
        if ( v13 > v10 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          v14 = 32;
          if ( i )
            v14 = 40;
          PciProbeDeviceConfig(a1, &v25, &v26, v14, 4u);
          v6 = v22[0];
          v26 |= 0xFFFu;
          *(_DWORD *)&a2[v11 + 12] = v26 - v13 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v11 + 12] = (v10 | 0xFFF) - v13 + 1;
        }
      }
      else
      {
        a2[v11] = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v16 = v24[6];
        v17 = 776LL;
        v18 = v24[7];
        v19 = 220LL;
      }
      else
      {
        v16 = v24[4];
        v17 = 744LL;
        v18 = v24[5];
        v19 = 200LL;
      }
      v20 = v16 & 0xFFFFFFFC;
      v21 = v18 | 3;
      if ( *(_BYTE *)(v17 + a1 + 1) && (v6 & 1) != 0 && v20 && (*(_DWORD *)(a1 + 1456) & 0x8000LL) == 0 && v20 <= v21 )
      {
        a2[v19] = 1;
        a2[v19 + 1] = *(_BYTE *)(v17 + a1 + 2);
        *(_WORD *)&a2[v19 + 2] = *(_WORD *)(v17 + a1 + 4);
        *(_QWORD *)&a2[v19 + 4] = v20;
        *(_DWORD *)&a2[v19 + 12] = v21 - v20 + 1;
      }
      else
      {
        a2[v19] = 0;
      }
    }
    return v5;
  }
  return result;
}
