/*
 * XREFs of SetFunctionHandleData @ 0x1C002970C
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x1C0021440 (CallDriverSync.c)
 */

void __fastcall SetFunctionHandleData(__int64 a1, _QWORD *a2, __int64 a3)
{
  PIRP Irp; // rax
  int v7; // edx
  _IRP *v8; // rdi
  _IRP *v9; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v11; // eax
  int v12; // edx
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v8 = Irp;
  if ( Irp )
  {
    v15 = a2[28];
    v9 = Irp;
    v13 = 1573120;
    v14 = a3;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)&v13;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4788303;
    v11 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v9, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v11 >= 0 )
    {
      a2[47] = a3;
    }
    else
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(a2[49], v12, 8, 52, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids, v11);
    }
    IoFreeIrp(v8);
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(a2[49], v7, 8, 51, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids, -1073741670);
  }
}
