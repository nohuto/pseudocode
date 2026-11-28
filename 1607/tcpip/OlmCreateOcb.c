/*
 * XREFs of OlmCreateOcb @ 0x1C01254E8
 * Callers:
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0124F4C (FindAndReferenceOffloadInterface.c)
 *     InitializeConnectionBlock @ 0x1C0124FC4 (InitializeConnectionBlock.c)
 *     OlmUpdateStatistics @ 0x1C0126D4C (OlmUpdateStatistics.c)
 */

bool __fastcall OlmCreateOcb(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rdx
  __int16 v11; // ax
  bool v12; // zf
  int v13; // edx
  __int64 v15; // r8
  int v16; // r9d

  v4 = *(_DWORD *)(a1 + 588);
  if ( (v4 & 0x80u) != 0 )
    goto LABEL_17;
  v6 = *(_QWORD *)(a1 + 656);
  if ( !v6 )
    goto LABEL_17;
  if ( (v4 & 8) != 0 )
    return 0;
  v7 = FindAndReferenceOffloadInterface(*(_QWORD *)(v6 + 8), *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL), a3, a4);
  if ( !v7 )
    goto LABEL_17;
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *(_WORD *)(v10 + 24);
  if ( v11 == 2 )
  {
    if ( *(_BYTE *)(v7 + 304) )
    {
      v12 = (*(_DWORD *)(v7 + 320) & 0x40000) == 0;
      goto LABEL_11;
    }
  }
  else if ( v11 == 23 && *(_BYTE *)(v7 + 305) )
  {
    v12 = (*(_DWORD *)(v7 + 320) & 0x80000) == 0;
LABEL_11:
    if ( v12 )
      goto LABEL_12;
LABEL_17:
    *(_QWORD *)(a1 + 672) = &InvalidOcb;
    return 0;
  }
LABEL_12:
  if ( *(_BYTE *)(v10 + 160) == 2 && (*(_QWORD *)(v7 + 368) < 0x2540BE400uLL || *(_QWORD *)(v7 + 376) < 0x2540BE400uLL) )
  {
    v13 = 4373;
LABEL_16:
    OlmDereferenceInterface(v7, v13, v8, v9);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a1 + 588) & 0x1000) != 0 )
  {
    OlmUpdateStatistics(3LL, v7, 0LL);
    OlmDereferenceInterface(v7, 4380, v15, v16);
    return 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a1 + 656) + 8LL) )
  {
    OlmUpdateStatistics(4LL, v7, 0LL);
    v13 = 4391;
    goto LABEL_16;
  }
  return InitializeConnectionBlock(a1, v7) != 0LL;
}
