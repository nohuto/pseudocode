/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1C0122A74
 * Callers:
 *     TcpCreateSynTcb @ 0x1C0123068 (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0126380 (TcpSelectRcvScaleFactor.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C0126460 (TcpTcbIsAutotuningEnabled.c)
 */

__int64 __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v4; // cx
  unsigned __int16 v5; // ax
  char IsAutotuningEnabled; // al
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // al
  char v10; // dl
  bool v11; // cc
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  unsigned __int64 MicrosecondCount; // rcx

  if ( *a2 )
  {
    v4 = *(_WORD *)(a1 + 156);
    v5 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
    if ( v4 <= v5 )
      v4 = v5;
    *(_WORD *)(a1 + 156) = v4;
    if ( v5 < v4 )
      *(_BYTE *)(a1 + 131) &= ~2u;
  }
  IsAutotuningEnabled = TcpTcbIsAutotuningEnabled(*(_QWORD *)(a1 + 72), 0LL);
  v8 = a2[1];
  v9 = *(_BYTE *)(a1 + 130) ^ (*(_BYTE *)(a1 + 130) ^ (IsAutotuningEnabled << 6)) & 0x40;
  *(_BYTE *)(a1 + 130) = v9;
  if ( v8 && (v9 & 0x40) != 0 )
  {
    v10 = *(_BYTE *)(v8 + 2);
    v11 = (unsigned __int8)v10 <= 0xEu;
    v12 = v10;
    v13 = *(_QWORD *)(a1 + 88);
    if ( !v11 )
      v12 = 14;
    *(_BYTE *)(a1 + 159) = v12;
    *(_BYTE *)(a1 + 158) = TcpSelectRcvScaleFactor(v7, v13 + 216);
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 130) = v9 & 0xBF;
    *(_BYTE *)(a1 + 158) = 0;
    if ( (*(_BYTE *)(v14 + 248) & 2) != 0 && *(_DWORD *)(v14 + 216) > 0xFFFFu )
      *(_DWORD *)(v14 + 216) = 0xFFFF;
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
