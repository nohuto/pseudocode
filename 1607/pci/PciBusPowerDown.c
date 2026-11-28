/*
 * XREFs of PciBusPowerDown @ 0x1C000F130
 * Callers:
 *     PciBus_SetPower @ 0x1C0010010 (PciBus_SetPower.c)
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C00134F8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressBridgePowerDown @ 0x1C0013828 (ExpressBridgePowerDown.c)
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 308);
  *(_DWORD *)(a1 + 308) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 96);
  if ( !v4 || v2 != 1 )
    return 0LL;
  if ( *(_QWORD *)(v4 + 672) )
    ExpressBridgeDisableInterrupts();
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 96) + 672LL) )
    return 0LL;
  result = ExpressBridgePowerDown();
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
