/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C01925AC
 * Callers:
 *     FlpEnableWakeup @ 0x1C0192C68 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0085B14 (FlpNdisRequest.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019272C (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 v3; // di
  unsigned int v5; // eax
  unsigned int v6; // ecx
  int v7; // edi
  unsigned int v8; // ecx
  unsigned int v9; // eax
  int v10; // ebp
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v14 = 0;
  v3 = *(_WORD *)(v1 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && *(_DWORD *)(a1 + 1008) != 14 )
    return 3221225473LL;
  v5 = *(_DWORD *)(a1 + 712);
  if ( v3 == 2 )
    v6 = v5 >> 2;
  else
    v6 = v5 >> 3;
  if ( (v6 & 1) != 0 || (v5 & 1) != 0 )
  {
    if ( v3 == 2 )
      v8 = v5 >> 2;
    else
      v8 = v5 >> 3;
    if ( (v8 & 1) != 0 && (v3 != 2 ? (v9 = v5 >> 11) : (v9 = v5 >> 9), (v9 & 1) != 0) )
    {
      v10 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v12 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v12 = 12845696;
      v12[2] = 50;
      v12[3] = (v3 != 2) + 3;
    }
    else
    {
      v13 = FlpCreateTcpSynWolPattern(a1, v3, &v14, &P);
      v12 = P;
      v7 = v13;
      if ( v13 < 0 )
      {
LABEL_25:
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        return (unsigned int)v7;
      }
      v10 = v14 + ((((unsigned __int64)v14 + 31) >> 3) & 0xFFFFFFFC) + 196;
    }
    v7 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v12, v10, 0LL);
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 820) = v12[37];
    goto LABEL_25;
  }
  return (unsigned int)-1073741637;
}
