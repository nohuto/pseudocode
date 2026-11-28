/*
 * XREFs of GetTupleKey @ 0x1C0139420
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C013C194 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C013C7E8 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0176378 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall GetTupleKey(
        __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        int a7,
        char *a8)
{
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 result; // rax

  memset(a8, 0, 0x28uLL);
  if ( a1 == 2 )
  {
    *(_WORD *)a8 = 4;
    *(_DWORD *)(a8 + 2) = *a2;
    *(_DWORD *)(a8 + 18) = *a3;
  }
  else
  {
    v12 = *(_OWORD *)a2;
    v13 = *(_OWORD *)a3;
    *(_WORD *)a8 = 16;
    *(_OWORD *)(a8 + 2) = v12;
    *(_OWORD *)(a8 + 18) = v13;
  }
  result = a5;
  a8[38] = a4;
  *((_WORD *)a8 + 17) = a5;
  if ( !a7 )
  {
    result = a6;
    *((_WORD *)a8 + 18) = a6;
  }
  if ( a4 != 6 && a4 != 17 )
    *(_DWORD *)(a8 + 34) = 0;
  return result;
}
