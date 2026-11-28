/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C015A0B0
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0158B30 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  bool v3; // zf
  __int64 v4; // rcx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v7; // rdi

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 24) == 16;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v3 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, v2 + 1);
  v7 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  if ( !IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), 0LL, 1) )
  {
    IppDereferenceSubInterface((PVOID)v7);
    return 3221226021LL;
  }
  *(_QWORD *)(a1 + 56) = v7;
  return 0LL;
}
