/*
 * XREFs of ExpressPortObffEnable @ 0x1C00021F4
 * Callers:
 *     PciProbeForRequirements @ 0x1C0003610 (PciProbeForRequirements.c)
 *     PciConnectDevice @ 0x1C0003960 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x1C0012C70 (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  bool v3; // di
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  _WORD *v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  void (__fastcall *v15)(_QWORD, _QWORD); // rax
  int v16; // edx
  __int64 v17; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[388]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 28) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v16 = *(_DWORD *)(v1 + 28) & 0x1F;
        LOBYTE(v16) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v1 + 80) + 728LL),
          v16,
          4,
          14,
          (__int64)&WPP_1f05db904b0138c1186252af48ffcb15_Traceguids,
          *(_BYTE *)(v1 + 28) & 0x1F,
          (*(_DWORD *)(v1 + 28) >> 5) & 7);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 696LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = a1 + 11;
        v9 = *((_WORD *)a1 + 22);
        if ( (v9 & 0x6000) != 0 )
        {
          v17 = *((_QWORD *)a1 + 1);
          *v8 = v9 & 0x9FFF;
          PciWriteDeviceConfig(v17, v8, (unsigned int)*(unsigned __int8 *)(v17 + 56) + 40, 2LL);
        }
      }
    }
    return;
  }
  v10 = *a1;
  if ( !v10 )
    goto LABEL_27;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_27;
  v12 = v11 - 3;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        goto LABEL_21;
      goto LABEL_19;
    }
LABEL_27:
    if ( !*(_DWORD *)(v1 + 28) )
    {
      *((_WORD *)a1 + 22) ^= (*((_WORD *)a1 + 22) ^ ((_WORD)v4 << 13)) & 0x6000;
      v3 = v4 != 3;
    }
    goto LABEL_21;
  }
LABEL_19:
  if ( v4 == 3 )
    *((_WORD *)a1 + 22) |= 0x6000u;
  else
    *((_WORD *)a1 + 22) &= 0x9FFFu;
LABEL_21:
  PciWriteDeviceConfig(v1, a1 + 11, (unsigned int)*(unsigned __int8 *)(v1 + 56) + 40, 2LL);
  if ( v3 )
  {
    v14 = *((_QWORD *)a1 + 4);
    v15 = *(void (__fastcall **)(_QWORD, _QWORD))(v14 + 56);
    if ( v15 )
      v15(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 696LL), (unsigned int)a1[388]);
  }
}
