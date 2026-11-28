/*
 * XREFs of ??$_Sort_heap@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171D50
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171A08 (--$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 * Callees:
 *     ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@0@Z @ 0x1801715B0 (--$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntr.c)
 */

unsigned __int64 __fastcall std::_Sort_heap<UDPEntry *,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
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
      std::_Pop_heap_0<UDPEntry *,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(a1, v3, a3);
      v3 -= 104LL;
      result = (unsigned __int64)((unsigned __int128)((v7 + v3) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63;
      if ( (v7 + v3) / 104 <= 1 )
        break;
      a3 = v8;
    }
  }
  return result;
}
