/*
 * XREFs of PciQueryRootBusInterface @ 0x1C0039924
 * Callers:
 *     PciProcessNewRootBus @ 0x1C003A3D8 (PciProcessNewRootBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciSendPnpIrp @ 0x1C0038FE0 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryRootBusInterface(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v3; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  _DEVICE_OBJECT *v8; // rcx
  void (__fastcall *v10)(_QWORD); // rax
  __int128 v11; // xmm0
  __int16 v12; // [rsp+28h] [rbp-59h] BYREF
  GUID *v13; // [rsp+30h] [rbp-51h]
  int v14; // [rsp+38h] [rbp-49h]
  _OWORD *v15; // [rsp+40h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-39h]
  _OWORD v17[6]; // [rsp+78h] [rbp-9h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
LABEL_11:
    *(_QWORD *)(a1 + 32) = 0LL;
    return (unsigned int)v6;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  v4 = *(_QWORD *)(a1 + 16);
  v16 = 0LL;
  v12 = 2075;
  v13 = &GUID_PCI_BUS_INTERFACE_STANDARD2;
  v5 = *(_DEVICE_OBJECT **)(v4 + 232);
  v14 = 131160;
  v15 = v3;
  v6 = PciSendPnpIrp(v5, (__int64)&v12);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v3, 0x42696350u);
    goto LABEL_11;
  }
  memset(v17, 0, 0x58uLL);
  v7 = *(_QWORD *)(a1 + 16);
  v16 = 0LL;
  v13 = &GUID_PCI_BUS_INTERFACE_STANDARD;
  v12 = 2075;
  v8 = *(_DEVICE_OBJECT **)(v7 + 232);
  v14 = 65616;
  v15 = v17;
  v6 = PciSendPnpIrp(v8, (__int64)&v12);
  if ( v6 >= 0 )
  {
    if ( v17[2] == v3[2] )
    {
      if ( *((_QWORD *)&v17[1] + 1) )
        (*((void (__fastcall **)(_QWORD))&v17[1] + 1))(*((_QWORD *)&v17[0] + 1));
    }
    else
    {
      v10 = (void (__fastcall *)(_QWORD))*((_QWORD *)v3 + 3);
      if ( v10 )
        v10(*((_QWORD *)v3 + 1));
      *v3 = v17[0];
      v3[1] = v17[1];
      v3[2] = v17[2];
      v3[3] = v17[3];
      v11 = v17[4];
      *((_QWORD *)v3 + 10) = 0LL;
      v3[4] = v11;
    }
  }
  *(_QWORD *)(a1 + 32) = v3;
  return (unsigned int)v6;
}
