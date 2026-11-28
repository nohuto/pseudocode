/*
 * XREFs of IppQueryInterface @ 0x1C008A8D8
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0072490 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008A5F0 (IppNotifyInterfaceChangeAtPassive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // eax
  unsigned int v4; // ecx
  __int64 result; // rax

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
  v3 = -1;
  v4 = *(_DWORD *)(a1 + 444);
  if ( v4 != -1 )
    v3 = v4 >> 1;
  result = (unsigned int)(1000 * v3);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
