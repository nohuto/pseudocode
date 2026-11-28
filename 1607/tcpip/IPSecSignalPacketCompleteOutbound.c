/*
 * XREFs of IPSecSignalPacketCompleteOutbound @ 0x1C0201520
 * Callers:
 *     IPSecSignalTransformCompleteOutbound @ 0x1C0201720 (IPSecSignalTransformCompleteOutbound.c)
 * Callees:
 *     IPSecUpdateLifeTimeSa @ 0x1C020878C (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteOutbound(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 result; // rax

  IPSecUpdateLifeTimeSa(*(unsigned int *)(a2 + 384), *(_QWORD *)(a2 + 88));
  v4 = *(unsigned int *)(v2 + 380);
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 88) + 464LL) & 0x100) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01CBCA0, v4);
    *(_DWORD *)(v3 + 136) |= 0x8000000u;
  }
  else
  {
    _InterlockedExchangeAdd64(&qword_1C01CBC98, v4);
  }
  if ( (*(_DWORD *)v2 & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01CBCA8, *(unsigned int *)(v2 + 380));
    v5 = *(unsigned int *)(v2 + 380);
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 88) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C01CBCE8, v5);
    else
      _InterlockedExchangeAdd64(qword_1C01CBCF0, v5);
  }
  result = *(_DWORD *)v2 & 0xC;
  if ( (*(_BYTE *)v2 & 0xC) != 0xC )
    _InterlockedIncrement64(&qword_1C01CBCB0);
  *(_DWORD *)(v2 + 372) = 0;
  return result;
}
