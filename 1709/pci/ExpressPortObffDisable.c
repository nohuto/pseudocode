/*
 * XREFs of ExpressPortObffDisable @ 0x1C00020FC
 * Callers:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax

  v1 = a1[388];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v6 = *((_QWORD *)a1 + 4);
      v7 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 56);
      if ( v7 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL) )
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 696LL), 0LL);
      }
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 80LL) + 760LL),
        5u,
        4u,
        0xFu,
        (__int64)&WPP_b967f229e99a3139dfb8900734f0488a_Traceguids,
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL) >> 5);
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 22) &= 0x9FFFu;
    PciWriteDeviceConfig(v5, a1 + 11, (unsigned int)*(unsigned __int8 *)(v5 + 56) + 40, 2LL);
  }
}
