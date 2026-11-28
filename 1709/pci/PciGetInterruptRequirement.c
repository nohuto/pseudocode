/*
 * XREFs of PciGetInterruptRequirement @ 0x1C00341B0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00012DC (NullResourceRequirement.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C005238C (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rax
  int v8; // edx
  int v9; // edx
  _DWORD *v10; // rax
  _WORD v11[12]; // [rsp+22h] [rbp-46h] BYREF
  _WORD v12[7]; // [rsp+3Ah] [rbp-2Eh] BYREF

  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 && (*(_BYTE *)(a1 + 39) & 5) != 5 )
  {
    NullResourceRequirement((_WORD *)a2);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    *(_WORD *)(a2 + 1) = 770;
    *(_BYTE *)a2 = 0;
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = -1;
    v4 = *(_DWORD **)(a1 + 136);
    if ( v4 && ((*v4 - 4) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a2 + 16) = -65536;
      *(_WORD *)(a2 + 4) = 4;
      *(_DWORD *)(a2 + 20) = 0;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  else
  {
    NullResourceRequirement((_WORD *)a2);
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( ((!v5 || (*(_DWORD *)(v5 + 664) & 0x10) == 0) && (*(_DWORD *)(a1 + 1440) & 0x4000LL) == 0
     || v5 && (*(_DWORD *)(v5 + 664) & 0x20) != 0
     || (*(_DWORD *)(a1 + 1440) & 0x8000LL) != 0)
    && !*(_BYTE *)(a1 + 49) )
  {
    if ( *(_BYTE *)(a1 + 53) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
    {
      PciReadDeviceConfig(a1, v12, *(unsigned __int8 *)(a1 + 53) + 2, 2u);
      v8 = v12[0] & 0x7FF;
      *(_DWORD *)(a2 + 32) = 3;
      v9 = v8 + 1;
      *(_DWORD *)(a2 + 36) = v9;
      if ( (*(_QWORD *)(a1 + 1456) & 0x800000000000LL) != 0 )
        *(_DWORD *)(a2 + 36) = v9 & 0xFFFFFFFE;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v10 = *(_DWORD **)(a1 + 136);
      if ( v10 && ((*v10 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_13;
    }
    else if ( *(_BYTE *)(a1 + 52) )
    {
      *(_DWORD *)(a2 + 32) = 2;
      PciReadDeviceConfig(a1, v11, *(unsigned __int8 *)(a1 + 52) + 2, 2u);
      *(_DWORD *)(a2 + 36) = 1 << ((v11[0] >> 1) & 7);
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v6 = *(_DWORD **)(a1 + 136);
      if ( v6 )
      {
        if ( ((*v6 - 4) & 0xFFFFFFFD) == 0 )
        {
LABEL_13:
          *(_DWORD *)(a2 + 56) = -65536;
          *(_WORD *)(a2 + 44) = 7;
          *(_QWORD *)(a2 + 64) = 0LL;
          *(_DWORD *)(a2 + 60) = 0;
        }
      }
    }
  }
  return 0LL;
}
