/*
 * XREFs of IppGetFirstProxyNeighbor @ 0x1C015E918
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C015E520 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C006162C (IppGetFirstInterface.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C015EA44 (IppGetNextProxyNeighborOnInterface.c)
 */

__int64 __fastcall IppGetFirstProxyNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  void *i; // rax
  int NextProxyNeighborOnInterface; // edi
  void *v8; // rbx
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  for ( i = (void *)IppGetFirstInterface(a1); ; i = IppGetNextInterface(a1, &v10) )
  {
    v8 = i;
    if ( !i )
      return 2147483674LL;
    v10 = *((_QWORD *)i + 2);
    NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(i, 0LL, a2, a3);
    IppDereferenceInterface(v8);
    if ( NextProxyNeighborOnInterface >= 0 )
      break;
  }
  return (unsigned int)NextProxyNeighborOnInterface;
}
