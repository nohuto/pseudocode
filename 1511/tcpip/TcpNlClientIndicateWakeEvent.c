/*
 * XREFs of TcpNlClientIndicateWakeEvent @ 0x1C012CC20
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyWakeEventInterface @ 0x1C011FAA4 (OlmNotifyWakeEventInterface.c)
 */

void __fastcall TcpNlClientIndicateWakeEvent(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a5 + 56) != 1 && *(_DWORD *)(a5 + 48) == 6 )
    {
      if ( RtlTestBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a5 + 54), 8)) )
        *(_BYTE *)(a5 + 56) = 1;
    }
  }
  else
  {
    OlmNotifyWakeEventInterface(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0, a3, a4);
  }
}
