/*
 * XREFs of Fl6tpShuntSendPackets @ 0x1C017E430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl6tpShuntSendPackets(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 1000) == 14 && Fl6tTeredoShuntReadWrite )
    return Fl6tpTeredoShuntSendPackets();
  else
    return a3;
}
