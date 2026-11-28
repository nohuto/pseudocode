/*
 * XREFs of TcpRetransmitSynTcbSend @ 0x1C012EFBC
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C004D520 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpSynTcbSend @ 0x1C0121730 (TcpSynTcbSend.c)
 */

void __fastcall TcpRetransmitSynTcbSend(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // dl
  char v4; // dl

  --*(_DWORD *)(a1 + 132);
  v2 = *(_BYTE *)(a1 + 130);
  if ( v2 < 0 && *(_BYTE *)(a1 + 129) > 1u )
    *(_BYTE *)(a1 + 130) = v2 & 0x7F;
  v3 = *(_BYTE *)(a1 + 130);
  if ( (v3 & 0x40) != 0
    && ((*(_DWORD *)(a1 + 168) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 217LL))
    && *(_BYTE *)(a1 + 129) > 1u )
  {
    *(_BYTE *)(a1 + 162) = 0;
    *(_BYTE *)(a1 + 130) = v3 & 0xBF;
  }
  v4 = *(_BYTE *)(a1 + 130);
  if ( (v4 & 0x20) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 185LL) && *(_BYTE *)(a1 + 129) > 1u )
    *(_BYTE *)(a1 + 130) = v4 & 0xDF;
  LOBYTE(a2) = 18;
  TcpSynTcbSend((unsigned __int16 *)a1, a2, 2u);
}
