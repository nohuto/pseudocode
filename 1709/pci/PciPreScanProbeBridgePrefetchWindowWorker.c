/*
 * XREFs of PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C000B1A0
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindow @ 0x1C0031190 (PciPreScanProbeBridgePrefetchWindow.c)
 * Callees:
 *     PciProbeConfigRegistersRaw @ 0x1C0013E94 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x1C001B170 (PciPreScanDisconnectDevice.c)
 *     PciPreScanReconnectDevice @ 0x1C001B268 (PciPreScanReconnectDevice.c)
 */

__int64 __fastcall PciPreScanProbeBridgePrefetchWindowWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // r9d
  int v5; // r8d
  int v6; // r9d
  size_t Sizec; // [rsp+30h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  __int16 v12[2]; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+44h] [rbp-1Ch] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+4Ch] [rbp-14h] BYREF
  int v16; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+54h] [rbp-Ch] BYREF
  __int16 v18; // [rsp+88h] [rbp+28h] BYREF
  __int16 v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = a2;
  v4 = *(_DWORD *)(a2 + 12);
  v5 = *(_DWORD *)(a2 + 8);
  LOBYTE(a2) = *(_BYTE *)(a2 + 16);
  PciPreScanDisconnectDevice(*(_QWORD *)v3, a2, v5, v4, 1, (__int64)v12, v2);
  LODWORD(Sizec) = 2;
  PciProbeConfigRegistersRaw(*(_QWORD *)v3, *(_DWORD *)(v3 + 8), *(_DWORD *)(v3 + 12), (int)&v20, &v18, 36, Sizec);
  *(_BYTE *)(v3 + 18) = !v18
                     || (LODWORD(Size) = 2,
                         PciProbeConfigRegistersRaw(
                           *(_QWORD *)v3,
                           *(_DWORD *)(v3 + 8),
                           *(_DWORD *)(v3 + 12),
                           (int)&v13,
                           &v19,
                           38,
                           Size),
                         !v19)
                     || (v20 & 1) != 0
                     && ((LODWORD(Sizea) = 4,
                          PciProbeConfigRegistersRaw(
                            *(_QWORD *)v3,
                            *(_DWORD *)(v3 + 8),
                            *(_DWORD *)(v3 + 12),
                            (int)&v16,
                            &v14,
                            40,
                            Sizea),
                          !v14)
                      || (LODWORD(Sizeb) = 4,
                          PciProbeConfigRegistersRaw(
                            *(_QWORD *)v3,
                            *(_DWORD *)(v3 + 8),
                            *(_DWORD *)(v3 + 12),
                            (int)&v17,
                            &v15,
                            44,
                            Sizeb),
                          !v15));
  LOBYTE(v6) = 1;
  PciPreScanReconnectDevice(*(_QWORD *)v3, *(_DWORD *)(v3 + 8), *(_DWORD *)(v3 + 12), v6, v12[0], *(_QWORD *)(v3 + 24));
  return 0LL;
}
