/*
 * XREFs of IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015A054
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C0158AF0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  _QWORD *v2; // r9
  __int64 v3; // rcx
  volatile signed __int32 *InterfaceForThread; // rax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)(a1 + 48) != 5 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v3, 0LL, 1, v2);
  if ( !InterfaceForThread )
    return 3221226021LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 56) = InterfaceForThread;
  return 0LL;
}
