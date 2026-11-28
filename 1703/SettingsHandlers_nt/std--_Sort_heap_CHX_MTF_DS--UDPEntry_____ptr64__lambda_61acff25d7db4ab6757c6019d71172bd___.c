/*
 * XREFs of std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180277C84
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802777A4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 * Callees:
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180277130 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db4ab6757.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  unsigned __int64 result; // rax
  __int64 v5; // rdi

  v2 = a2;
  result = (unsigned __int64)(a2 - a1 + ((unsigned __int128)((a2 - a1) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
  if ( (a2 - a1) / 120 > 1 )
  {
    v5 = -a1;
    do
    {
      std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
        a1,
        v2);
      v2 -= 120LL;
      result = (unsigned __int64)(v5
                                + v2
                                + ((unsigned __int128)((v5 + v2) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
    }
    while ( (v5 + v2) / 120 > 1 );
  }
  return result;
}
