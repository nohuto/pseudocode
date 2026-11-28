/*
 * XREFs of IPSecSignalReplayCheckFailure @ 0x1C021529C
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C021352C (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 */

void __fastcall IPSecSignalReplayCheckFailure(int a1, _DWORD *a2, int a3)
{
  int v5; // ecx
  ULONG v6; // r8d
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx

  if ( !a1 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 22;
LABEL_17:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids);
LABEL_18:
    v6 = 4961;
    goto LABEL_19;
  }
  if ( v5 != 1 )
    return;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids);
  }
  v6 = 4962;
LABEL_19:
  IPSecAuditEvent(a2, a3, v6);
}
