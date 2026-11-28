/*
 * XREFs of WfpAleGetEpochContext @ 0x1C013BE68
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetEpochContext(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 24) != 6
    || (result = *(unsigned int *)(a1 + 32), (result & 0x10) != 0)
    || (result & 0x1000) != 0 )
  {
    result = a1 + 328;
    *a3 = a1 + 328;
  }
  else
  {
    *a3 = 0LL;
  }
  return result;
}
