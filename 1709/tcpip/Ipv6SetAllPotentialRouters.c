/*
 * XREFs of Ipv6SetAllPotentialRouters @ 0x1C01974B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C009F690 (IppFindInterfaceByLuid.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01975B4 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01988F4 (Ipv6pRemovePotentialRouter.c)
 */

__int64 __fastcall Ipv6SetAllPotentialRouters(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // edi
  int v4; // ebx
  int v5; // eax
  _QWORD *v6; // rbp
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v8; // rsi
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // eax

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225474LL;
  v4 = *(_DWORD *)(a1 + 48);
  if ( v4 == 4 )
  {
    v5 = *(_DWORD *)(a1 + 24);
    if ( v5 == 8 )
    {
      v6 = 0LL;
    }
    else
    {
      if ( v5 != 24 )
        return 3221225474LL;
      v6 = v1 + 1;
    }
    v4 = 3;
  }
  else
  {
    v6 = v1 + 1;
  }
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v1);
  v8 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  if ( (*(_DWORD *)(*((_QWORD *)InterfaceByLuid + 5) + 36LL) & 2) == 0 && (InterfaceByLuid[100] & 2) == 0 )
  {
    if ( v4 )
    {
      v9 = v4 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          v2 = Ipv6pAddPotentialRouter(InterfaceByLuid, v6);
          if ( v2 == -1073741270 )
            v2 = 0;
          goto LABEL_24;
        }
        if ( v10 != 1 )
        {
          v2 = -1073741811;
          goto LABEL_24;
        }
        v11 = Ipv6pRemovePotentialRouter(InterfaceByLuid, v6);
      }
      else
      {
        v11 = Ipv6pAddPotentialRouter(InterfaceByLuid, v6);
      }
      v2 = v11;
    }
LABEL_24:
    IppDereferenceInterface((PVOID)v8);
    return v2;
  }
  IppDereferenceInterface((PVOID)InterfaceByLuid);
  return 3221225485LL;
}
