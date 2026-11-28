/*
 * XREFs of ??$_Sort_heap@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180141300
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x18014115C (--$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 * Callees:
 *     ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@0@Z @ 0x180140F38 (--$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntr.c)
 */

unsigned __int64 __fastcall std::_Sort_heap<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rbx
  char v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  v3 = a2;
  v5 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
  result = v5 >> 63;
  if ( (__int64)((v5 >> 63) + v5) > 1 )
  {
    v7 = -a1;
    while ( 1 )
    {
      std::_Pop_heap_0<UDPEntry *,UDPEntry,_lambda_a507162fde507181146647ad5391bddf_>(a1, v3, a3);
      v3 -= 104LL;
      result = (unsigned __int64)((unsigned __int128)((v7 + v3) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63;
      if ( (v7 + v3) / 104 <= 1 )
        break;
      a3 = v8;
    }
  }
  return result;
}
