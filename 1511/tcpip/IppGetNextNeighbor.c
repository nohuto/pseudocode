/*
 * XREFs of IppGetNextNeighbor @ 0x1C0157A3C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0157B88 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextNeighbor(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 NextNeighborOnInterface; // rdi
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  volatile signed __int32 *i; // rcx
  volatile signed __int32 *NextInterface; // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = *a2;
  NextNeighborOnInterface = 0LL;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v15);
  v9 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    goto LABEL_5;
  v10 = a4;
  v11 = a3;
  for ( i = InterfaceByLuid; ; i = NextInterface )
  {
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(i, v11, v10);
    IppDereferenceInterface((PVOID)v9);
    if ( NextNeighborOnInterface )
      break;
LABEL_5:
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(a1, &v15);
    v9 = NextInterface;
    if ( !NextInterface )
      return NextNeighborOnInterface;
    v10 = 0LL;
    v15 = *((_QWORD *)NextInterface + 2);
    v11 = 0LL;
  }
  return NextNeighborOnInterface;
}
