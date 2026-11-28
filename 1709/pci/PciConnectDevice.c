/*
 * XREFs of PciConnectDevice @ 0x1C0004F70
 * Callers:
 *     PciUpdateHardware @ 0x1C0004EA0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C001144C (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     ExpressPortObffEnable @ 0x1C0001DD4 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C001C7D0 (PciEnableSriovDecodes.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a1 + 1456) & 0x4000LL) != 0 )
    return;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
      5u,
      6u,
      0xDu,
      (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                               + 32LL)
                                                                                   + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         &v11,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  v2 = *(unsigned int *)(a1 + 28);
  v3 = *(unsigned int *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 72);
  v11 = v11 & 0xFFF8 | *(_WORD *)(a1 + 58) & *(_WORD *)(a1 + 60) & 7 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v4 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL),
         v3,
         v2,
         &v11,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v12 = -1792;
  v7 = *(_QWORD *)(a1 + 72);
  *(_WORD *)(a1 + 62) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v7 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v7 + 32) + 8LL),
         v6,
         v5,
         &v12,
         6,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 6uLL, 0LL);
  if ( (*(_DWORD *)(a1 + 1456) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, (__int64)&v11, 4u, 2);
  v8 = *(_BYTE *)(a1 + 44);
  if ( v8 == 1 )
  {
    v10 = 30;
LABEL_18:
    PciWriteDeviceConfig(a1, (__int64)&v12, v10, 2);
    goto LABEL_11;
  }
  if ( v8 == 2 )
  {
    v10 = 22;
    goto LABEL_18;
  }
LABEL_11:
  v9 = *(_QWORD *)(a1 + 136);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 238) )
      PciEnableSriovDecodes(a1);
    ExpressPortObffEnable(*(int **)(a1 + 136));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x400uLL);
}
