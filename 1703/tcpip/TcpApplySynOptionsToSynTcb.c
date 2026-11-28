/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1C01286E0
 * Callers:
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvScaleFactor @ 0x1C01317AC (TcpSelectRcvScaleFactor.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C0131890 (TcpTcbIsAutotuningEnabled.c)
 */

__int64 __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  __int16 v4; // ax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx
  char IsAutotuningEnabled; // al
  char v11; // dl
  __int64 v12; // r9
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 result; // rax
  unsigned __int64 MicrosecondCount; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  v4 = 556;
  if ( *(_WORD *)(v2 + 24) == 23 )
    v4 = 1240;
  v6 = *a2;
  v7 = v4 - 20;
  *(_WORD *)(a1 + 160) = v7;
  if ( v6 )
  {
    v8 = __ROR2__(*(_WORD *)(v6 + 2), 8);
    v9 = v7;
    if ( v7 <= v8 )
      v9 = v8;
    *(_WORD *)(a1 + 160) = v9;
    if ( v8 < v9 )
      *(_BYTE *)(a1 + 131) &= ~2u;
  }
  IsAutotuningEnabled = TcpTcbIsAutotuningEnabled(v2, 0LL);
  v13 = a2[1];
  v14 = *(_BYTE *)(a1 + 130) ^ (*(_BYTE *)(a1 + 130) ^ (IsAutotuningEnabled << 6)) & 0x40;
  *(_BYTE *)(a1 + 130) = v14;
  if ( v13 && (v14 & 0x40) != 0 )
  {
    v15 = *(_BYTE *)(v13 + 2);
    v16 = *(_QWORD *)(a1 + 88);
    if ( (unsigned __int8)v15 > 0xEu )
      v15 = 14;
    *(_BYTE *)(a1 + 163) = v15;
    *(_BYTE *)(a1 + 162) = TcpSelectRcvScaleFactor(v12, v16 + 216);
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 130) = v14 & 0xBF;
    *(_BYTE *)(a1 + 162) = v11;
    if ( (*(_BYTE *)(v17 + 249) & 2) != 0 && *(_DWORD *)(v17 + 216) > 0xFFFFu )
      *(_DWORD *)(v17 + 216) = 0xFFFF;
  }
  result = a2[3];
  if ( result )
  {
    *(_BYTE *)(a1 + 130) |= 0x20u;
    *(_DWORD *)(a1 + 144) = _byteswap_ulong(*(_DWORD *)(result + 2));
    MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
    result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
    *(_DWORD *)(a1 + 148) = MicrosecondCount / 0x3E8;
  }
  else
  {
    *(_BYTE *)(a1 + 130) &= ~0x20u;
  }
  if ( !a2[2] || (result = *(_QWORD *)(a1 + 72), *(_BYTE *)(result + 198) == 1) )
    *(_BYTE *)(a1 + 130) &= ~0x10u;
  else
    *(_BYTE *)(a1 + 130) |= 0x10u;
  return result;
}
