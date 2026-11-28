/*
 * XREFs of IppQueryInterface @ 0x1C008AE2C
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0072870 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008AC64 (IppNotifyInterfaceChangeToNlClients.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *(_DWORD *)(a1 + 368);
  if ( v2 )
    *(_DWORD *)a2 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 42LL);
  else
    *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = a1 + 816;
  *(_QWORD *)(a2 + 24) = a1 + 832;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a2 + 8) = (*(_BYTE *)(a1 + 392) & 0x10) != 0;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 392) & 0x40) != 0;
  result = IppTicksToSeconds(*(_DWORD *)(a1 + 436));
  *(_DWORD *)(v4 + 4) = 1000 * result;
  return result;
}
