/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1C012DC9C
 * Callers:
 *     TcpCreateSynTcb @ 0x1C012E2EC (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvScaleFactor @ 0x1C01380A4 (TcpSelectRcvScaleFactor.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C013818C (TcpTcbIsAutotuningEnabled.c)
 */

char __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // ax
  char IsAutotuningEnabled; // al
  char v10; // dl
  __int64 v11; // r9
  __int64 v12; // rcx
  char v13; // al
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 MicrosecondCount; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  v3 = 556LL;
  if ( *(_WORD *)(v2 + 24) == 23 )
    v3 = 1240LL;
  v6 = *a2;
  LOWORD(v3) = v3 - 20;
  *(_WORD *)(a1 + 160) = v3;
  if ( v6 )
  {
    v7 = __ROR2__(*(_WORD *)(v6 + 2), 8);
    v8 = v7;
    if ( (unsigned __int16)v3 > v7 )
      v8 = v3;
    *(_WORD *)(a1 + 160) = v8;
    if ( v7 < v8 )
      *(_BYTE *)(a1 + 131) &= ~2u;
  }
  IsAutotuningEnabled = TcpTcbIsAutotuningEnabled(v2, 0LL, v3, v2);
  v12 = a2[1];
  v13 = *(_BYTE *)(a1 + 130) ^ (*(_BYTE *)(a1 + 130) ^ (IsAutotuningEnabled << 6)) & 0x40;
  *(_BYTE *)(a1 + 130) = v13;
  if ( v12 && (v13 & 0x40) != 0 )
  {
    v14 = *(_BYTE *)(v12 + 2);
    v15 = *(_QWORD *)(a1 + 88);
    if ( (unsigned __int8)v14 > 0xEu )
      v14 = 14;
    *(_BYTE *)(a1 + 163) = v14;
    LOBYTE(v16) = TcpSelectRcvScaleFactor(v11, v15 + 216);
    *(_BYTE *)(a1 + 162) = v16;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 88);
    LOBYTE(v16) = v13 & 0xBF;
    *(_BYTE *)(a1 + 130) = v16;
    *(_BYTE *)(a1 + 162) = v10;
    if ( (*(_BYTE *)(v17 + 249) & 2) != 0 )
    {
      LOBYTE(v16) = -1;
      if ( *(_DWORD *)(v17 + 216) > 0xFFFFu )
        *(_DWORD *)(v17 + 216) = 0xFFFF;
    }
  }
  v18 = a2[3];
  if ( v18 )
  {
    v16 = *(_QWORD *)(a1 + 72);
    if ( *(_BYTE *)(v16 + 185) )
    {
      *(_BYTE *)(a1 + 130) |= 0x20u;
      *(_DWORD *)(a1 + 144) = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      LOBYTE(v16) = 119 * MicrosecondCount;
      *(_DWORD *)(a1 + 148) = MicrosecondCount / 0x3E8;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 130) &= ~0x20u;
  }
  if ( !a2[2] || (v16 = *(_QWORD *)(a1 + 72), *(_BYTE *)(v16 + 198) == 1) )
    *(_BYTE *)(a1 + 130) &= ~0x10u;
  else
    *(_BYTE *)(a1 + 130) |= 0x10u;
  return v16;
}
