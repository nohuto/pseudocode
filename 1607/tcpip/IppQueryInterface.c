/*
 * XREFs of IppQueryInterface @ 0x1C00A5BD8
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0016030 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00A5A1C (IppNotifyInterfaceChangeToNlClients.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C00A5C58 (IppTicksToSeconds.c)
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *(_DWORD *)(a1 + 376);
  if ( v2 )
    *(_DWORD *)a2 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = a1 + 824;
  *(_QWORD *)(a2 + 24) = a1 + 840;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a2 + 8) = (*(_BYTE *)(a1 + 400) & 0x10) != 0;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 400) & 0x40) != 0;
  result = IppTicksToSeconds(*(unsigned int *)(a1 + 444));
  *(_DWORD *)(v4 + 4) = 1000 * result;
  return result;
}
