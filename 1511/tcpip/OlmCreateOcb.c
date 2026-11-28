/*
 * XREFs of OlmCreateOcb @ 0x1C0082780
 * Callers:
 *     TcpRequestReceive @ 0x1C0045E70 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 * Callees:
 *     FindAndReferenceOffloadInterface @ 0x1C00827E0 (FindAndReferenceOffloadInterface.c)
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     InitializeConnectionBlock @ 0x1C011EB20 (InitializeConnectionBlock.c)
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 */

bool __fastcall OlmCreateOcb(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int16 v7; // ax
  bool v8; // zf

  v1 = *(_DWORD *)(a1 + 580);
  if ( (v1 & 0x80u) != 0 )
    goto LABEL_5;
  v3 = *(_QWORD *)(a1 + 656);
  if ( !v3 )
    goto LABEL_5;
  if ( (v1 & 8) != 0 )
    return 0;
  v4 = FindAndReferenceOffloadInterface(*(_QWORD *)(v3 + 8), *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL));
  if ( !v4 )
  {
LABEL_5:
    *(_QWORD *)(a1 + 672) = &InvalidOcb;
    return 0;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_WORD *)(v6 + 24);
  if ( v7 == 2 )
  {
    if ( !*(_BYTE *)(v4 + 304) )
      goto LABEL_14;
    v8 = (*(_DWORD *)(v4 + 320) & 0x40000) == 0;
  }
  else
  {
    if ( v7 != 23 || !*(_BYTE *)(v4 + 305) )
      goto LABEL_14;
    v8 = (*(_DWORD *)(v4 + 320) & 0x80000) == 0;
  }
  if ( !v8 )
    goto LABEL_5;
LABEL_14:
  if ( *(_BYTE *)(v6 + 160) == 2 && (*(_QWORD *)(v4 + 368) < 0x2540BE400uLL || *(_QWORD *)(v4 + 376) < 0x2540BE400uLL) )
    goto LABEL_19;
  if ( (*(_DWORD *)(a1 + 580) & 0x1000) != 0 )
  {
    OlmUpdateStatistics(3LL, v4, 0LL);
    OlmDereferenceInterface((PVOID)v4);
    return 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a1 + 656) + 8LL) )
  {
    OlmUpdateStatistics(4LL, v4, 0LL);
LABEL_19:
    OlmDereferenceInterface((PVOID)v4);
    goto LABEL_5;
  }
  return InitializeConnectionBlock(a1, v4) != 0;
}
