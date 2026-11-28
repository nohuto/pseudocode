/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C014F6D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  struct _IO_WORKITEM *v6; // rcx
  __int64 v7; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v9 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v9,
         1);
  v5 = (__int64)Context[4];
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( Contexta )
    IppDereferenceInterface(Contexta);
  v6 = Context[2];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v6);
    }
  }
  v7 = (__int64)Context[3];
  if ( v7 )
    IppDereferencePath(v7);
  ExFreePoolWithTag(Context, 0);
}
