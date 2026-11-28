/*
 * XREFs of FlpLookupGroup @ 0x1C01A43F0
 * Callers:
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01A3104 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpAcceptPacket @ 0x1C01B4618 (FlpAcceptPacket.c)
 * Callees:
 *     FlpHash @ 0x1C001A6BC (FlpHash.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, unsigned __int8 *a2, unsigned __int16 a3)
{
  _QWORD *v4; // rsi
  unsigned __int16 v5; // r11
  _QWORD *v6; // rbx
  size_t v7; // rbp

  v4 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    return 0LL;
  v7 = v5;
  while ( memcmp((char *)v6 + 18, a2, v7) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      return 0LL;
  }
  return v6 - 2;
}
