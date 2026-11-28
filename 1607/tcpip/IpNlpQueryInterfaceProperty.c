/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C00A3390
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C001F68C (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C00A33FC (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  void *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (void *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(int **)(a2 + 8),
                        (_DWORD *)(a2 + 16));
  IppDereferenceInterface(v5);
  return InterfaceProperty;
}
