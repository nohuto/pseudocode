/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C015C9A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  PVOID v6; // rbx
  struct _IO_WORKITEM *v7; // rcx
  struct _IO_WORKITEM *v8; // rbx
  bool v9; // zf
  _DWORD *v10; // rax
  unsigned int v11; // ecx
  _DWORD *v12; // rcx
  void *v13; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v15 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v15,
         1);
  v5 = (__int64)Context[4];
  v6 = Contexta;
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( v6 )
    IppDereferenceInterface(v6);
  v7 = Context[2];
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v7);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v7);
    }
  }
  v8 = Context[3];
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 34) == 0;
    *((_DWORD *)v8 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v9 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 34, 0xFFFFFFFF) == 1 )
    {
      v10 = (_DWORD *)*((_QWORD *)v8 + 27);
      if ( v10 )
      {
        v11 = *((_DWORD *)v8 + 52);
        if ( v11 )
        {
          if ( !*((_BYTE *)v8 + 128) && !v10[29] && v11 > v10[30] )
            --v10[33];
          --*(_DWORD *)(*((_QWORD *)v8 + 27) + 124LL);
        }
        IppDereferenceRoute(*((_QWORD *)v8 + 27));
        *((_QWORD *)v8 + 27) = 0LL;
      }
      v12 = (_DWORD *)*((_QWORD *)v8 + 28);
      if ( v12 )
      {
        if ( *v12 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v12);
        }
        else if ( *v12 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v12);
        }
        *((_QWORD *)v8 + 28) = 0LL;
      }
      if ( *(_QWORD *)v8 )
        IppDereferenceLocalAddress(*(_QWORD *)v8);
      v13 = (void *)*((_QWORD *)v8 + 29);
      if ( v13 )
        ExFreePoolWithTag(v13, 0x676E7049u);
      FsbFree(v8);
    }
  }
  ExFreePoolWithTag(Context, 0);
}
