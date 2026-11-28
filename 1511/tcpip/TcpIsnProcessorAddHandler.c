/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x1C01213E0
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C011462C (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     TcpInitializeIsnProcessorHashData @ 0x1C00A58B0 (TcpInitializeIsnProcessorHashData.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r14
  __int64 i; // rdi
  __int64 *v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // r13
  _QWORD *PoolWithTag; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  _QWORD *v12; // r12
  PVOID v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // r8
  PVOID *v16; // rbx
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      v6 = (__int64 *)AfIsnListHead;
      v7 = 0;
      while ( v6 != &AfIsnListHead )
      {
        v6 = (__int64 *)*v6;
        ++v7;
      }
      _InterlockedDecrement(&dword_1C01BE108);
      KeLowerIrql(NewIrql);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids,
          v7);
      }
      v8 = v7;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v7, 0x49706354u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 8LL * v7);
        LODWORD(v11) = 0;
        if ( v7 )
        {
          v12 = v10;
          while ( v2 >= 0 )
          {
            v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x254uLL, 0x49706354u);
            *v12 = v13;
            if ( v13 )
              v2 = TcpInitializeIsnProcessorHashData((__int64)v13);
            else
              v2 = -1073741801;
            LODWORD(v11) = v11 + 1;
            ++v12;
            if ( (unsigned int)v11 >= v7 )
            {
              if ( v2 < 0 )
                break;
              goto LABEL_48;
            }
          }
        }
        else
        {
LABEL_48:
          RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
          v14 = (__int64 *)AfIsnListHead;
          while ( v14 != &AfIsnListHead )
          {
            v15 = v14[3];
            v14 = (__int64 *)*v14;
            if ( !*(_QWORD *)(v15 + 8 * v3) )
            {
              v11 = (unsigned int)(v11 - 1);
              *(_QWORD *)(v15 + 8 * v3) = v10[v11];
              v10[v11] = 0LL;
            }
          }
          _InterlockedDecrement(&dword_1C01BE108);
          KeLowerIrql(NewIrql);
        }
        if ( v7 )
        {
          v16 = (PVOID *)v10;
          do
          {
            if ( *v16 )
              ExFreePoolWithTag(*v16, 0);
            ++v16;
            --v8;
          }
          while ( v8 );
        }
        ExFreePoolWithTag(v10, 0x49706354u);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids,
              *(unsigned __int16 *)(i + 18));
          }
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(i + 24) + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      _InterlockedDecrement(&dword_1C01BE108);
      KeLowerIrql(NewIrql);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_f6e79524180af6870039c2bac6892867_Traceguids, a2);
  }
  return 3221225485LL;
}
