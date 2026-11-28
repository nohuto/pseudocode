/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C006E890
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  signed __int64 result; // rax
  __int64 v2; // r8

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    v2 = *((_QWORD *)a1 + 4);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v2
                                         + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  }
  return result;
}
