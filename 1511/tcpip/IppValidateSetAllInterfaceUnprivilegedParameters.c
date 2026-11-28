/*
 * XREFs of IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015018C
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C014EBD0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  volatile signed __int32 *InterfaceByLuid; // rax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)(a1 + 48) != 5 )
    return 3221225485LL;
  InterfaceByLuid = IppFindInterfaceByLuid(v3, v2);
  if ( !InterfaceByLuid )
    return 3221226021LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    IppDereferenceInterface((PVOID)InterfaceByLuid);
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 56) = InterfaceByLuid;
  return 0LL;
}
