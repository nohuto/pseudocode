/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C0081780
 * Callers:
 *     FlpEnableWakeup @ 0x1C0081690 (FlpEnableWakeup.c)
 * Callees:
 *     FlpCreateTcpSynWolPattern @ 0x1C008188C (FlpCreateTcpSynWolPattern.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int16 v4; // bp
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // rbx
  int v8; // edi
  int v9; // edi
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v12 = 0;
  v4 = *(_WORD *)(v2 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) || *(_DWORD *)(a1 + 1008) == 14 )
  {
    v5 = *(_DWORD *)(a1 + 712);
    if ( v4 == 2 )
    {
      if ( (v5 & 4) != 0 )
        goto LABEL_21;
    }
    else if ( (v5 & 8) != 0 )
    {
LABEL_5:
      if ( v4 != 2 )
      {
        if ( (v5 & 8) == 0 || (v5 & 0x800) == 0 )
          goto LABEL_7;
LABEL_24:
        v9 = 196;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
        v7 = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          memset(PoolWithTagPriority, 0, 0xC4uLL);
          *v7 = 12845696;
          v7[2] = 50;
          v7[3] = (v4 != 2) + 3;
          goto LABEL_9;
        }
        return (unsigned int)-1073741670;
      }
      if ( (v5 & 4) == 0 )
      {
LABEL_7:
        v6 = FlpCreateTcpSynWolPattern(a1, v4, &v12, &P);
        v7 = P;
        v8 = v6;
        if ( v6 < 0 )
        {
LABEL_11:
          if ( v7 )
            ExFreePoolWithTag(v7, 0);
          return (unsigned int)v8;
        }
        v9 = v12 + ((((unsigned __int64)v12 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_9:
        v8 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v7, v9, 0LL);
        if ( v8 >= 0 )
          *(_DWORD *)(a1 + 820) = v7[37];
        goto LABEL_11;
      }
LABEL_21:
      if ( (v5 & 0x200) == 0 )
        goto LABEL_7;
      goto LABEL_24;
    }
    if ( (v5 & 1) == 0 )
      return (unsigned int)-1073741637;
    goto LABEL_5;
  }
  return 3221225473LL;
}
