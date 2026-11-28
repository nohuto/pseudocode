/*
 * XREFs of ?Write@PC_ENVIRONMENT@@SAJPEAX0K_K@Z @ 0x1C001E7EC
 * Callers:
 *     ?WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C000CD18 (-WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PC_ENVIRONMENT::Write(PDEVICE_OBJECT DeviceObject, PVOID Buffer, ULONG Length, LARGE_INTEGER a4)
{
  PIRP v5; // rax
  PMDL *v6; // rdi
  unsigned int v7; // ebx
  LARGE_INTEGER v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  v5 = IoBuildAsynchronousFsdRequest(4u, DeviceObject, Buffer, Length, &v9, 0LL);
  v6 = (PMDL *)v5;
  if ( v5 )
  {
    *(_BYTE *)(*((_QWORD *)v5 + 23) - 70LL) |= 0x12u;
    v7 = IoSynchronousCallDriver(DeviceObject, v5);
    MmUnlockPages(v6[1]);
    IoFreeMdl(v6[1]);
    IoFreeIrp((PIRP)v6);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
