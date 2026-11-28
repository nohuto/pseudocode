/*
 * XREFs of OlmUpdateTcpInterfaceParameters @ 0x1C00063F4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C012CFA4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C000B560 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmUpdateTcpInterfaceParameters(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 result; // rax

  v2 = *a2;
  if ( *a2 != -1 )
  {
    *(_DWORD *)(a1 + 308) |= 0x400u;
    *(_WORD *)(a1 + 144) = v2;
    *(_BYTE *)(a1 + 156) = 1;
  }
  v3 = a2[1];
  if ( v3 != -1 )
  {
    *(_DWORD *)(a1 + 308) |= 0x400u;
    *(_WORD *)(a1 + 146) = v3;
    *(_BYTE *)(a1 + 152) = 1;
  }
  result = (unsigned __int16)a2[2];
  if ( (_WORD)result != 0xFFFF )
    *(_WORD *)(a1 + 148) = result;
  if ( (*(_DWORD *)(a1 + 308) & 0x400) != 0 )
    return OlmScheduleWorkQueueRoutine(a1, a2, 1024LL);
  return result;
}
