/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C00097F4
 * Callers:
 *     PciProgramMsiInterrupt @ 0x1C0003440 (PciProgramMsiInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x1C00097F4 (PciProcessInterruptMessageData.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C00196B0 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiXInterrupt @ 0x1C0019954 (PciProgramMsiXInterrupt.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C00097F4 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(__int64 a1, _DWORD *a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // edi
  __int64 v7; // r8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  _DWORD v19[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-A8h]
  __int128 v22; // [rsp+54h] [rbp-A4h]
  _BYTE v23[8]; // [rsp+70h] [rbp-88h] BYREF
  int v24; // [rsp+78h] [rbp-80h]

  v5 = (int)a4;
  if ( *a2 < a3 + 1 )
    return 3221225485LL;
  v7 = 22LL * a3;
  v8 = a2[v7 + 2];
  if ( (unsigned int)(v8 - 1) > 2 )
    return 3221225485LL;
  v9 = v8 - 1;
  if ( !v9 )
  {
    *a4 = *(_QWORD *)&a2[v7 + 20];
    *a5 = a2[v7 + 22];
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
    if ( (!v16 || (*(_DWORD *)(v16 + 664) & 0x10) == 0) && (*(_DWORD *)(a1 + 1440) & 0x4000LL) == 0
      || (!v16 || (*(_DWORD *)(v16 + 664) & 0x20) == 0) && (*(_DWORD *)(a1 + 1440) & 0x8000LL) == 0 )
    {
      return 3221225659LL;
    }
    v17 = *(_QWORD *)&a2[v7 + 20];
    v18 = (BYTE1(v17) << 12) | 0xFEE00004;
    if ( (v17 & 0x40) == 0 )
      v18 = (BYTE1(v17) << 12) | 0xFEE00000;
    *a4 = v18;
    *a5 = BYTE2(v17) | ((v17 & 0x1C | (16 * (unsigned int)(v17 & 0x20))) << 6);
    return 0LL;
  }
  if ( v10 != 1 )
    return 3221225659LL;
  v11 = a2[v7 + 3];
  v12 = *(_OWORD *)&a2[v7 + 8];
  v19[0] = 0;
  v13 = *(_OWORD *)&a2[v7 + 12];
  v19[2] = v11;
  v14 = a2[v7 + 20];
  v20 = v12;
  v21 = v14;
  v22 = v13;
  result = HalGetMessageRoutingInfo(v19, v23);
  if ( (int)result >= 0 )
  {
    if ( v24 == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v23, 0, v5, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
