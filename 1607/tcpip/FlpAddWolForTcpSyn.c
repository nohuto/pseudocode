/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C018A0C4
 * Callers:
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C018A234 (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned __int16 v6; // bp
  int v8; // eax
  int v9; // edi
  int v10; // eax
  _DWORD *v11; // rbx
  int v12; // edi
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v14 = 0;
  v6 = *(_WORD *)(v4 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) && *(_DWORD *)(a1 + 1008) != 14 )
    return 3221225473LL;
  v8 = *(_DWORD *)(a1 + 712);
  if ( v6 == 2 )
  {
    if ( (v8 & 4) != 0 )
      goto LABEL_12;
  }
  else if ( (v8 & 8) != 0 )
  {
LABEL_10:
    if ( v6 != 2 )
    {
      if ( (v8 & 8) == 0 || (v8 & 0x800) == 0 )
        goto LABEL_13;
      goto LABEL_22;
    }
    if ( (v8 & 4) == 0 )
    {
LABEL_13:
      v10 = FlpCreateTcpSynWolPattern(a1, v6, &v14, &P);
      v11 = P;
      v9 = v10;
      if ( v10 < 0 )
      {
LABEL_17:
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        return (unsigned int)v9;
      }
      v12 = v14 + ((((unsigned __int64)v14 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_15:
      v9 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v11, v12, 0LL);
      if ( v9 >= 0 )
        *(_DWORD *)(a1 + 820) = v11[37];
      goto LABEL_17;
    }
LABEL_12:
    if ( (v8 & 0x200) == 0 )
      goto LABEL_13;
LABEL_22:
    v12 = 196;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
    v11 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
    memset(PoolWithTagPriority, 0, 0xC4uLL);
    *v11 = 12845696;
    v11[2] = 50;
    v11[3] = (v6 != 2) + 3;
    goto LABEL_15;
  }
  if ( (v8 & 1) != 0 )
    goto LABEL_10;
  return (unsigned int)-1073741637;
}
