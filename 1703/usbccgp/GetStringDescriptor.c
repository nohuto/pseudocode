/*
 * XREFs of GetStringDescriptor @ 0x1C0007190
 * Callers:
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 */

__int64 __fastcall GetStringDescriptor(_QWORD *a1, unsigned __int8 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v7; // edx
  char v9; // r13
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(_QWORD, PVOID *); // rax
  PVOID PoolWithTag; // rax
  int v13; // ebp
  _FILE_OBJECT *v14; // rbp
  PIRP Irp; // rax
  __int64 v16; // r8
  _IRP *v17; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v19; // rbx
  void (*v20)(void); // rax
  void (__fastcall *v22)(_QWORD, _QWORD, __int64); // rax
  int v23; // r9d
  int v24; // r8d
  int v25; // r9d
  void (__fastcall *v26)(_QWORD); // rax
  int v27; // [rsp+28h] [rbp-40h]
  PVOID P[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v29; // [rsp+80h] [rbp+18h]

  v29 = a3;
  v7 = 0;
  P[0] = 0LL;
  if ( !a2 || !a4 || a5 < 4 )
    return 3221225485LL;
  v9 = 0;
  *(_DWORD *)a4 = 768;
  v10 = a1[168];
  if ( !v10 )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
      LOWORD(a3) = v29;
      v7 = 0;
    }
    v13 = -1073741811;
    goto LABEL_52;
  }
  if ( *(_BYTE *)(v10 + 177) )
  {
    if ( !LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      goto LABEL_37;
    DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", a1[168]);
    goto LABEL_36;
  }
  if ( *(int *)(v10 + 172) >= 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 172));
    v11 = *(__int64 (__fastcall **)(_QWORD, PVOID *))(v10 + 120);
    v9 = 1;
    if ( v11 )
    {
      v13 = v11(*(_QWORD *)(v10 + 48), P);
      v7 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine), 0x98uLL, *(_DWORD *)(v10 + 64));
      P[0] = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        v7 = 0;
        v13 = 0;
      }
      else
      {
        if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
          DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
        v13 = -1073741670;
        v7 = 0;
      }
    }
    goto LABEL_10;
  }
  if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", a1[168]);
LABEL_36:
    a3 = v29;
    v7 = 0;
  }
LABEL_37:
  v13 = -1073741436;
  if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    v7 = 0;
LABEL_10:
    a3 = v29;
  }
  if ( v13 >= 0 )
    goto LABEL_12;
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 172), 0xFFFFFFFF) <= 1 )
  {
    if ( *(_BYTE *)(v10 + 177) )
    {
      v22 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(v10 + 112);
      if ( v22 )
        v22(*(_QWORD *)(v10 + 48), 0LL, a3);
      ExFreePoolWithTag((PVOID)v10, *(_DWORD *)(v10 + 64));
      goto LABEL_51;
    }
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    {
      DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", (const void *)v10);
LABEL_51:
      LOWORD(a3) = v29;
      v7 = 0;
    }
  }
LABEL_52:
  P[0] = 0LL;
LABEL_12:
  if ( v13 < 0 )
  {
    v23 = 13;
    v27 = v13;
    LOBYTE(v7) = 2;
    v24 = 8;
LABEL_61:
    WPP_RECORDER_SF_d(a1[171], v7, v24, v23, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids, v27);
    goto LABEL_22;
  }
  *((_WORD *)P[0] + 1) = 11;
  *(_WORD *)P[0] = 136;
  *((_DWORD *)P[0] + 9) = a5;
  *((_QWORD *)P[0] + 6) = 0LL;
  *((_QWORD *)P[0] + 5) = a4;
  *((_BYTE *)P[0] + 131) = 3;
  *((_BYTE *)P[0] + 130) = a2;
  *((_WORD *)P[0] + 66) = a3;
  *((_QWORD *)P[0] + 7) = 0LL;
  v14 = (_FILE_OBJECT *)P[0];
  Irp = IoAllocateIrp(*(_BYTE *)(a1[5] + 76LL), 0);
  v17 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    if ( *(_DWORD *)(a1[168] + 168LL) == 1538 )
      CurrentStackLocation[-1].FileObject = v14;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v14;
    LOBYTE(v16) = 1;
    v13 = CallNextDriverSync(a1, Irp, v16);
    IoFreeIrp(v17);
  }
  else
  {
    v13 = -1073741670;
  }
  if ( v13 < 0 )
    goto LABEL_22;
  if ( *(_BYTE *)a4 < 4u )
  {
    v23 = 14;
LABEL_60:
    v13 = -1073741668;
    LOBYTE(v7) = 4;
    v27 = a2;
    v24 = 2;
    goto LABEL_61;
  }
  if ( !*(_WORD *)(a4 + 2) )
  {
    v25 = 15;
LABEL_58:
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_d(a1[171], v7, 2, v25, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids, a2);
    v13 = -1073741668;
    goto LABEL_22;
  }
  if ( ((*(_BYTE *)a4 - 2) & 1) != 0 )
  {
    v25 = 16;
    goto LABEL_58;
  }
  if ( *(_BYTE *)(a4 + 1) != 3 )
  {
    v23 = 17;
    goto LABEL_60;
  }
LABEL_22:
  if ( P[0] )
  {
    v19 = a1[168];
    if ( v19 )
    {
      v20 = *(void (**)(void))(v19 + 152);
      if ( v20 )
        v20();
      else
        ExFreePoolWithTag(P[0], *(_DWORD *)(v19 + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 172), 0xFFFFFFFF) <= 1 )
      {
        if ( *(_BYTE *)(v19 + 177) )
        {
          v26 = *(void (__fastcall **)(_QWORD))(v19 + 112);
          if ( v26 )
            v26(*(_QWORD *)(v19 + 48));
          ExFreePoolWithTag((PVOID)v19, *(_DWORD *)(v19 + 64));
        }
        else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
            (const void *)v19);
        }
      }
    }
    else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  return (unsigned int)v13;
}
