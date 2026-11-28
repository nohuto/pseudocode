/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid @ 0x1C0126704
 * Callers:
 *     TcpGetAllInterfaceParameters @ 0x1C01197E0 (TcpGetAllInterfaceParameters.c)
 *     TcpIsCoalescedPatternRequired @ 0x1C011F660 (TcpIsCoalescedPatternRequired.c)
 *     TcpIsInterfaceAoAcCapable @ 0x1C011F860 (TcpIsInterfaceAoAcCapable.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0126B0C (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // rax
  KIRQL v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r9
  unsigned __int16 v9; // ax

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v7 = 0;
  v8 = v5;
  if ( v5 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v5 + 144);
    *(_WORD *)(a2 + 4) = *(_WORD *)(v5 + 148);
    v9 = *(_WORD *)(a2 + 2);
    if ( v9 != 0xFFFF )
      *(_WORD *)(a2 + 2) = v9 / 0x64u;
    if ( a3 )
      *a3 = *(_OWORD *)(v8 + 152);
  }
  else
  {
    v7 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v6);
  return v7;
}
