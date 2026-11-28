/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C0059380
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  unsigned int *v1; // rdi
  void *v2; // rbx
  __int64 CompartmentById; // rax
  int v4; // esi

  v1 = *(unsigned int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById(&Ipv6Global, *v1);
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  memset(v2, 0, 0x4E28uLL);
  return IppCreateSortedAddressPairsEx(
           v4,
           v1[3502],
           (_DWORD)v2,
           (int)v2 + 14000,
           (__int64)(v1 + 1),
           v1[3501],
           (__int64)v2 + 14004,
           (__int64)v2 + 20004);
}
