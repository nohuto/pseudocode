/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1C003C030
 * Callers:
 *     ExpressBridgeStart @ 0x1C003BE94 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C003C0B0 (ExpressBridgeConnectMessageInterrupt.c)
 */

__int64 __fastcall ExpressRootPortConnectInterrupt(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1368));
  result = ExpressBridgeConnectMessageInterrupt(a1, a2, a3, (int)a1 + 1360);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1344) = 1;
  return result;
}
