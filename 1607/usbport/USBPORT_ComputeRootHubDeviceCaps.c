/*
 * XREFs of USBPORT_ComputeRootHubDeviceCaps @ 0x1C001C08C
 * Callers:
 *     USBPORT_CreateRootHubPdo @ 0x1C001B968 (USBPORT_CreateRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_GetHcPowerState @ 0x1C001C1FC (USBPORT_GetHcPowerState.c)
 */

__int64 __fastcall USBPORT_ComputeRootHubDeviceCaps(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rbx
  _DWORD *v6; // r14
  int v7; // esi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbp
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F445052u);
  v6 = (_DWORD *)(v5 + 468);
  *(_OWORD *)(v5 + 444) = *(_OWORD *)(v2 + 444);
  v7 = 2;
  *(_OWORD *)(v5 + 460) = *(_OWORD *)(v2 + 460);
  *(_OWORD *)(v5 + 476) = *(_OWORD *)(v2 + 476);
  *(_OWORD *)(v5 + 492) = *(_OWORD *)(v2 + 492);
  v8 = *(_DWORD *)(v5 + 448);
  *(_DWORD *)(v5 + 452) = 0;
  *(_DWORD *)(v5 + 492) = 3;
  *(_DWORD *)(v5 + 448) = v8 & 0xFFFFC3AC | 0x1402;
  v9 = *(_DWORD *)(v5 + 488);
  if ( !v9 )
    v9 = 1;
  *(_DWORD *)(v5 + 488) = v9;
  v10 = v9;
  do
  {
    result = USBPORT_GetHcPowerState(a1, v2 + 1704);
    if ( result )
    {
      result = *(unsigned int *)(result + 8);
      if ( (_DWORD)result )
      {
        result = (unsigned int)(result - 1);
        if ( (unsigned int)result <= 2 )
          *v6 = 4;
      }
      else
      {
        *v6 = 3;
        if ( v10 == 6 )
          *(_DWORD *)(v5 + 488) = v7;
      }
    }
    ++v7;
    ++v6;
  }
  while ( v7 <= 5 );
  if ( *(_DWORD *)(v5 + 476) != 3 || *(_DWORD *)(v5 + 480) == 3 )
  {
    *(_DWORD *)(v2 + 1676) &= ~0x80u;
  }
  else
  {
    *(_DWORD *)(v5 + 480) = 3;
    *(_DWORD *)(v5 + 488) = 5;
    *(_DWORD *)(v2 + 1676) |= 0x80u;
  }
  return result;
}
