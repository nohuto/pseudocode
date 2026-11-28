/*
 * XREFs of IPSecCheckLifetime @ 0x1C01F5A18
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01EF1D8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 */

_BOOL8 __fastcall IPSecCheckLifetime(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 *v3; // r9
  __int64 v4; // r10
  unsigned __int64 TickCount; // rax
  _BOOL8 result; // rax

  v2 = 0LL;
  v3 = a2;
  v4 = a1;
  result = (!*a2 || (TickCount = WfpGetTickCount(), TickCount <= *v3))
        && (v3[1] <= v2 || _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8), v2) <= v3[1])
        && (*((_DWORD *)v3 + 4) <= (unsigned int)v2
         || (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 16), v2) <= *((_DWORD *)v3 + 4));
  return result;
}
