/*
 * XREFs of IPSecSignalPacketCompleteOutbound @ 0x1C02151D4
 * Callers:
 *     IPSecSignalTransformCompleteOutbound @ 0x1C02153FC (IPSecSignalTransformCompleteOutbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteOutbound(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 TickCount; // rax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 88);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 376), *(unsigned int *)(a2 + 384));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v6 + 368), TickCount);
  v7 = *(unsigned int *)(v4 + 380);
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 88) + 464LL) & 0x100) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01E0E00, v7);
    *(_DWORD *)(v5 + 136) |= 0x8000000u;
  }
  else
  {
    _InterlockedExchangeAdd64(&qword_1C01E0DF8, v7);
  }
  if ( (*(_DWORD *)v4 & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01E0E08, *(unsigned int *)(v4 + 380));
    v8 = *(unsigned int *)(v4 + 380);
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 88) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C01E0E48, v8);
    else
      _InterlockedExchangeAdd64(qword_1C01E0E50, v8);
  }
  result = *(_DWORD *)v4 & 0xC;
  if ( (*(_BYTE *)v4 & 0xC) != 0xC )
    _InterlockedIncrement64(&qword_1C01E0E10);
  *(_DWORD *)(v4 + 372) = 0;
  return result;
}
