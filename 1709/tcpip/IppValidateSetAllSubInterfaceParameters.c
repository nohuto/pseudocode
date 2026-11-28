/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C01680A8
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C01660C0 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C009F604 (IppFindSubInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdx
  bool v3; // zf
  __int64 v4; // rcx
  __int64 SubInterfaceByLuid; // rax
  void *v7; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 24) == 16;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v3 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, (_QWORD *)(v2 + 8));
  v7 = (void *)SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  if ( !IppIsCompartmentAccessibleByThread(**(_QWORD **)(SubInterfaceByLuid + 8), 0LL, 1) )
  {
    IppDereferenceSubInterface(v7);
    return 3221226021LL;
  }
  *(_QWORD *)(a1 + 56) = v7;
  return 0LL;
}
