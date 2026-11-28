/*
 * XREFs of PciPreScanReadBridgeWindow @ 0x1C00311E8
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciPreScanProbeBridgePrefetchWindow @ 0x1C0031190 (PciPreScanProbeBridgePrefetchWindow.c)
 */

__int64 __fastcall PciPreScanReadBridgeWindow(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax
  unsigned int v13; // eax
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-59h]
  unsigned int v18; // [rsp+3Ch] [rbp-55h]
  char v19; // [rsp+42h] [rbp-4Fh]
  __int64 v20; // [rsp+48h] [rbp-49h]
  _BYTE v21[32]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 v22; // [rsp+70h] [rbp-21h]
  unsigned __int16 v23; // [rsp+72h] [rbp-1Fh]
  unsigned __int16 v24; // [rsp+74h] [rbp-1Dh]
  unsigned __int16 v25; // [rsp+76h] [rbp-1Bh]
  int v26; // [rsp+78h] [rbp-19h]
  int v27; // [rsp+7Ch] [rbp-15h]

  if ( !*(_BYTE *)(a1 + 112) )
  {
    v9 = a1 + 144;
    memset((void *)(a1 + 144), 0, 0x20uLL);
    v16 = a2;
    v17 = a3;
    v18 = a4;
    v20 = a5;
    v19 = 0;
    result = PciPreScanProbeBridgePrefetchWindow(a1, (ULONG_PTR)&v16, v10, v11);
    if ( (int)result < 0 )
      return result;
    *(_BYTE *)(a1 + 138) = v19;
    PciReadConfigRaw(a2, a3, a4, (__int64)v21, 0, 64);
    if ( (v21[14] & 0x7F) != 1 )
      return 3221225488LL;
    if ( v22 <= v23 && v22 )
    {
      *(_DWORD *)v9 = v22 << 16;
      v13 = (v23 << 16) | 0xFFFFF;
      *(_DWORD *)(a1 + 148) = 0;
      *(_QWORD *)(a1 + 152) = v13;
    }
    else
    {
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 138)
      || ((*(_DWORD *)(a1 + 160) = (v24 << 16) & 0xFFF00000,
           v14 = (v24 & 1) == 0,
           *(_DWORD *)(a1 + 168) = (v25 << 16) | 0xFFFFF,
           !v14)
        ? (*(_DWORD *)(a1 + 164) = v26, *(_DWORD *)(a1 + 172) = v27)
        : (*(_DWORD *)(a1 + 164) = 0, *(_DWORD *)(a1 + 172) = 0),
          (v15 = *(_QWORD *)(a1 + 160), v15 > *(_QWORD *)(a1 + 168)) || !v15) )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      *(_QWORD *)(a1 + 168) = 0LL;
    }
  }
  return 0LL;
}
