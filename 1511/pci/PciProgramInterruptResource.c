/*
 * XREFs of PciProgramInterruptResource @ 0x1C00029E0
 * Callers:
 *     PciPowerUpDevice @ 0x1C0001490 (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C004ABA0 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C004CBD0 (PciAssignSlotResources.c)
 * Callees:
 *     PciProgramMsiInterrupt @ 0x1C0004140 (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C00062C8 (WPP_RECORDER_SF_DDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C00104B8 (WPP_RECORDER_SF_DDDDDD.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015B4C (PciMaskMsiXInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C0015F74 (PciProgramMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // r8d
  int v8; // r8d
  __int16 v9; // ax
  unsigned int v10; // edi
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // edi
  int v15; // ecx
  int v16; // edx
  int BugCheckParameter4; // [rsp+20h] [rbp-78h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-78h]
  _WORD v19[15]; // [rsp+62h] [rbp-36h] BYREF
  __int16 v20; // [rsp+A0h] [rbp+8h] BYREF
  __int16 v21; // [rsp+A8h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 45) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v21,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v2 = *(unsigned int *)(a1 + 28);
    v3 = *(unsigned int *)(a1 + 24);
    v21 |= 0x400u;
    BugCheckParameter4 = 4;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                             + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           v3,
           v2,
           &v21) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 53) )
    PciMaskMsiXInterrupt(a1);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 )
  {
    v5 = 256;
    v6 = v4 + 2;
    v7 = 256;
    if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
      v7 = 4096;
    if ( (unsigned int)v4 + 4 > v7 )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        *(_DWORD *)(a1 + 28) & 0x1F,
        v7,
        11,
        BugCheckParameter4,
        *(_DWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 28) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
        v6,
        2,
        v7);
      v9 = -1;
    }
    else
    {
      BugCheckParameter4a = v4 + 2;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                           + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             v19) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
      v9 = v19[0];
    }
    v10 = *(unsigned __int8 *)(a1 + 52) + 2;
    v19[0] = v9 & 0xFFFE;
    if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
      v5 = 4096;
    if ( v10 + 2 > v5 )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        *(_DWORD *)(a1 + 28) & 0x1F,
        v8,
        13,
        BugCheckParameter4a,
        *(_DWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 28) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
        v10,
        2,
        v5);
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                 + 40LL))(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                *(unsigned int *)(a1 + 24),
                *(unsigned int *)(a1 + 28),
                v19,
                v10,
                2) != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v10, 0LL);
    }
  }
  v11 = *(_DWORD *)(a1 + 840);
  if ( v11 == 2 )
  {
    v12 = PciProgramMsiInterrupt(a1);
    goto LABEL_18;
  }
  v15 = v11 - 1;
  if ( !v15 )
  {
LABEL_22:
    PciReadDeviceConfig(a1, &v20, 4LL);
    v20 &= ~0x400u;
    PciWriteDeviceConfig(a1, &v20, 4LL, 2LL);
    return 0;
  }
  if ( v15 != 2 )
  {
    if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (*(_BYTE *)(a1 + 39) & 5) == 5 )
      return 0;
    goto LABEL_22;
  }
  v12 = PciProgramMsiXInterrupt(a1);
LABEL_18:
  v13 = v12;
  if ( v12 < 0 )
  {
    v16 = *(_DWORD *)(a1 + 28) & 0x1F;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      v16,
      6,
      10,
      (__int64)&WPP_57a400ea121fdafdae2207d6a1f0c8a1_Traceguids,
      *(_BYTE *)(a1 + 28) & 0x1F,
      (*(_DWORD *)(a1 + 28) >> 5) & 7,
      v12);
  }
  return v13;
}
