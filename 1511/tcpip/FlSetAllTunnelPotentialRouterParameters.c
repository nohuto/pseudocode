/*
 * XREFs of FlSetAllTunnelPotentialRouterParameters @ 0x1C00846A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C009BEBC (FlpFindInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPotentialRouterParameters(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  volatile signed __int32 *Interface; // rdi
  unsigned int v4; // ebx

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 == 4 )
  {
    if ( *(_DWORD *)(a1 + 24) == 8 && !v1 )
      goto LABEL_5;
    return 3221225485LL;
  }
  if ( v2 != 2 || !v1 )
    return 3221225485LL;
LABEL_5:
  Interface = (volatile signed __int32 *)FlpFindInterface(
                                           *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL,
                                           **(_QWORD **)(a1 + 16),
                                           0LL);
  if ( Interface )
  {
    v4 = FlpNdisRequest((_DWORD)Interface, 0, 1, 251724055, v1, v1 != 0 ? 4 : 0, 0LL);
    if ( _InterlockedExchangeAdd(Interface + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)Interface);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
