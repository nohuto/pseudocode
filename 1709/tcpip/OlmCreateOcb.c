/*
 * XREFs of OlmCreateOcb @ 0x1C012B78C
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C012B120 (FindAndReferenceOffloadInterface.c)
 *     InitializeConnectionBlock @ 0x1C012B1A0 (InitializeConnectionBlock.c)
 *     OlmUpdateStatistics @ 0x1C012D18C (OlmUpdateStatistics.c)
 */

bool __fastcall OlmCreateOcb(KSPIN_LOCK a1)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int16 v6; // ax
  bool v7; // zf
  volatile signed __int32 v8; // edx

  v1 = *(_DWORD *)(a1 + 612);
  if ( (v1 & 0x80u) != 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(a1 + 680);
  if ( !v3 )
    goto LABEL_17;
  if ( (v1 & 8) != 0 )
    return 0;
  v4 = FindAndReferenceOffloadInterface(*(_QWORD *)(v3 + 8), *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL));
  if ( !v4 )
    goto LABEL_17;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_WORD *)(v5 + 24);
  if ( v6 == 2 )
  {
    if ( *(_BYTE *)(v4 + 304) )
    {
      v7 = (*(_DWORD *)(v4 + 308) & 0x40000) == 0;
      goto LABEL_11;
    }
  }
  else if ( v6 == 23 && *(_BYTE *)(v4 + 305) )
  {
    v7 = (*(_DWORD *)(v4 + 308) & 0x80000) == 0;
LABEL_11:
    if ( v7 )
      goto LABEL_12;
LABEL_17:
    *(_QWORD *)(a1 + 696) = &InvalidOcb;
    return 0;
  }
LABEL_12:
  if ( *(_BYTE *)(v5 + 160) == 2 && (*(_QWORD *)(v4 + 360) < 0x2540BE400uLL || *(_QWORD *)(v4 + 368) < 0x2540BE400uLL) )
  {
    v8 = 4401;
LABEL_16:
    OlmDereferenceInterface((PVOID)v4, v8);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a1 + 612) & 0x1000) != 0 )
  {
    OlmUpdateStatistics(3LL, v4, 0LL);
    OlmDereferenceInterface((PVOID)v4, 4408);
    return 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL) )
  {
    OlmUpdateStatistics(4LL, v4, 0LL);
    v8 = 4419;
    goto LABEL_16;
  }
  return InitializeConnectionBlock(a1, (KSPIN_LOCK *)v4) != 0LL;
}
