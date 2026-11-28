/*
 * XREFs of PciType1_GetRequirements @ 0x1C0004B80
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromBar @ 0x1C0002B70 (PciRequirementFromBar.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C000316C (PciType1_PrefetchMemoryLimit.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciRequirementFromRomBar @ 0x1C0009E1C (PciRequirementFromRomBar.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C0009E58 (PciType1_PrefetchMemoryBase.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // edx
  __int64 result; // rax
  int v8; // edx
  unsigned int v9; // edx
  int v10; // r8d
  unsigned int v11; // r8d
  int v12; // ecx
  __int16 v13; // r10
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // rax
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int16 v21; // r10
  __int64 v22; // rax
  _BYTE v23[16]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  _WORD v25[2]; // [rsp+4Ch] [rbp-3Dh] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-39h] BYREF
  int v27; // [rsp+60h] [rbp-29h]
  _DWORD v28[6]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v30[12]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int8 v31; // [rsp+9Ch] [rbp+13h] BYREF
  unsigned __int8 v32; // [rsp+9Dh] [rbp+14h]
  _WORD v33[12]; // [rsp+A0h] [rbp+17h] BYREF
  _DWORD v34[6]; // [rsp+B8h] [rbp+2Fh] BYREF
  char v35; // [rsp+F0h] [rbp+67h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v30, 16LL, 8LL);
  v24 = -1LL;
  PciWriteDeviceConfig(a1, &v24, 16LL, 8LL);
  PciReadDeviceConfig(a1, &v24, 16LL, 8LL);
  PciWriteDeviceConfig(a1, v30, 16LL, 8LL);
  PciReadDeviceConfig(a1, &v31, 28LL, 2LL);
  v25[0] = -1;
  PciWriteDeviceConfig(a1, v25, 28LL, 2LL);
  PciReadDeviceConfig(a1, v25, 28LL, 2LL);
  PciWriteDeviceConfig(a1, &v31, 28LL, 2LL);
  PciReadDeviceConfig(a1, v33, 32LL, 20LL);
  v26[0] = -1LL;
  v26[1] = -1LL;
  v27 = -1;
  PciWriteDeviceConfig(a1, v26, 32LL, 20LL);
  PciReadDeviceConfig(a1, v26, 32LL, 20LL);
  PciWriteDeviceConfig(a1, v33, 32LL, 20LL);
  PciReadDeviceConfig(a1, v34, 56LL, 4LL);
  v28[0] = -1;
  PciWriteDeviceConfig(a1, v28, 56LL, 4LL);
  PciReadDeviceConfig(a1, v28, 56LL, 4LL);
  PciWriteDeviceConfig(a1, v34, 56LL, 4LL);
  v4 = 0;
  v5 = 1;
  while ( 1 )
  {
    v6 = v4 ? 0 : *(_DWORD *)&v25[2 * v5 - 2];
    result = PciRequirementFromBar(
               *(_DWORD *)&v25[2 * v4 - 2],
               v6,
               (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
               &v35);
    if ( (int)result < 0 )
      break;
    if ( v35 )
    {
      ++v4;
      ++v5;
      v22 = 32LL * v4;
      *(_WORD *)(v22 + a2) = 0;
      *(_WORD *)(v22 + a2 + 4) = 0;
    }
    ++v4;
    if ( (unsigned int)++v5 >= 3 )
    {
      v8 = v31 << 8;
      if ( (v31 & 1) != 0 )
        v8 |= v33[8] << 16;
      v9 = v8 & 0xFFFFF000;
      v10 = v32 << 8;
      if ( (v32 & 1) != 0 )
        v10 |= v33[9] << 16;
      v11 = v10 | 0xFFF;
      v12 = HIBYTE(v25[0]) << 8;
      if ( (v25[0] & 0x100) != 0 )
        v12 |= HIWORD(v27) << 16;
      v13 = PciSystemWideHackFlags;
      v14 = v12 | 0xFFF;
      if ( (v14 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 289) = 257;
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v14;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v9 <= v11 || *(_BYTE *)(a1 + 56) && (v13 & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1448) & 0x2000000) != 0 && v11 > v9 )
            *(_DWORD *)(a2 + 300) = v11 - v9 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 296) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 288) = 0;
        *(_WORD *)(a2 + 292) = 0;
      }
      v15 = (v33[0] << 16) & 0xFFF00000;
      v16 = (v33[1] << 16) | 0xFFFFF;
      v17 = (WORD1(v26[0]) << 16) | 0xFFFFFu;
      if ( ((WORD1(v26[0]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v17;
        if ( v15 <= v16 || *(_BYTE *)(a1 + 56) && (v13 & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1448) & 0x2000000) != 0 && v16 > v15 )
            *(_DWORD *)(a2 + 236) = v16 - v15 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 232) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 224) = 0;
        *(_WORD *)(a2 + 228) = 0;
      }
      PciType1_PrefetchMemoryBase(v29);
      PciType1_PrefetchMemoryLimit((__int64)v29);
      MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v23);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v19 > v20 && (!*(_BYTE *)(a1 + 56) || (v21 & 0x400) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v28[0], v34[0], a2 + 192);
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1448) & 0x2000000) == 0
          || v20 <= v19
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v20 - v19 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v28[0], v34[0], a2 + 192);
        }
      }
      *(_WORD *)(a2 + 260) = 0;
      *(_WORD *)(a2 + 256) = 0;
      return PciRequirementFromRomBar(v28[0], v34[0], a2 + 192);
    }
  }
  return result;
}
