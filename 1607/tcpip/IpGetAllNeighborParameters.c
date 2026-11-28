/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C001EA70
 * Callers:
 *     <none>
 * Callees:
 *     IppFillNeighborParameters @ 0x1C001EB70 (IppFillNeighborParameters.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppFindNeighbor @ 0x1C001ED2C (IppFindNeighbor.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020E70 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0162A38 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 NextNeighborOnInterface; // rsi
  __int64 v4; // r14
  unsigned __int16 v5; // r15
  int v6; // ecx
  __int64 SubInterfaceByLuid; // rax
  __int64 v8; // r8
  _QWORD *v9; // rbp
  __int64 v10; // rdx
  int v12; // ecx
  __int64 InterfaceForThread; // rax
  void *v14; // rbp
  __int64 NextInterfaceForThread; // rax
  _QWORD *v16; // rbp
  _BYTE v17[24]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  NextNeighborOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, v17);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v12 = v6 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, v17, 0LL, v1);
    v14 = (void *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
      IppDereferenceInterface(v14);
      if ( NextNeighborOnInterface )
        goto LABEL_7;
    }
    do
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, v17, v1);
      v16 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v16[2];
      IppDereferenceInterface(v16);
    }
    while ( !NextNeighborOnInterface );
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v9 = (_QWORD *)SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    LOBYTE(v8) = 1;
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(**(_QWORD **)(SubInterfaceByLuid + 8), v17, v8) )
      NextNeighborOnInterface = IppFindNeighbor(v9[1], v9, v1 + 2);
    IppDereferenceSubInterface(v9);
  }
  if ( !NextNeighborOnInterface )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
LABEL_7:
  v10 = *(_QWORD *)(NextNeighborOnInterface + 16);
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v10 + 16);
    memmove(v1 + 2, (const void *)(NextNeighborOnInterface + 208), v5);
  }
  IppFillNeighborParameters(NextNeighborOnInterface, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 72));
  IppDereferenceNeighbor(NextNeighborOnInterface);
  return 0LL;
}
