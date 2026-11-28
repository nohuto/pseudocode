/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C00A3F90
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  unsigned int *v1; // rbx
  void *v2; // rsi
  __int64 CompartmentById; // rax
  void *v5; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(unsigned int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( v1[3501] > 0x1F4 )
    return 3221225485LL;
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v1);
  v5 = (void *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( !*v1 || IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1) )
  {
    memset(v2, 0, 0x4E28uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v5,
                           v1[3502],
                           (_DWORD)v2,
                           (int)v2 + 14000,
                           (__int64)(v1 + 1),
                           v1[3501],
                           (__int64)v2 + 14004,
                           (__int64)v2 + 20004);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment(v5);
  return SortedAddressPairs;
}
