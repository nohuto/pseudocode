/*
 * XREFs of GetParentFdoCapabilities @ 0x1C001C170
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
 *     CallDriverSync @ 0x1C001C240 (CallDriverSync.c)
 */

__int64 __fastcall GetParentFdoCapabilities(__int64 a1)
{
  PIRP Irp; // rax
  _IRP *v3; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  signed int v5; // ebx
  int v7; // edx
  int v8; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]
  size_t v10; // [rsp+30h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    memset((void *)(a1 + 136), 0, 0x40uLL);
    *(_WORD *)(a1 + 136) = 64;
    *(_WORD *)(a1 + 138) = 1;
    *(_DWORD *)(a1 + 144) = -1;
    *(_DWORD *)(a1 + 148) = -1;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a1 + 136;
    v3->IoStatus.Status = -1073741637;
    v5 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v3);
    IoFreeIrp(v3);
    if ( v5 < 0 )
    {
      LODWORD(v10) = 0;
      RecordStartFailData(a1, v5, 0, -1610612733, 1196443203, 0LL, v10);
      LODWORD(v9) = v5;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v7,
        8,
        37,
        (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
        v9);
    }
  }
  else
  {
    LODWORD(v10) = 0;
    v5 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1196443203, 0LL, v10);
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 36, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
  }
  return (unsigned int)v5;
}
