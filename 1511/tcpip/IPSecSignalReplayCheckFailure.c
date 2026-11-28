/*
 * XREFs of IPSecSignalReplayCheckFailure @ 0x1C01F04BC
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C01EE89C (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IPSecAuditEvent @ 0x1C016D0D0 (IPSecAuditEvent.c)
 */

void __fastcall IPSecSignalReplayCheckFailure(int a1, _DWORD *a2, int a3)
{
  int v5; // ecx
  ULONG v6; // r8d
  TraceLoggingHProvider v7; // rcx
  unsigned __int16 v8; // dx

  if ( !a1 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 21;
    goto LABEL_17;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 22;
LABEL_17:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids);
LABEL_18:
    v6 = 4961;
    goto LABEL_19;
  }
  if ( v5 != 1 )
    return;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids);
  }
  v6 = 4962;
LABEL_19:
  IPSecAuditEvent(a2, a3, v6);
}
