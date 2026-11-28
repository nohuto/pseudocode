/*
 * XREFs of UQoSQueryPolicyByNameInternal @ 0x1C0154C68
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01513BC (EQoSDispatchIoctl.c)
 *     UQoSQueryPolicyByName @ 0x1C0154C50 (UQoSQueryPolicyByName.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C015221C (EQoSQueryActiveStoreNetPolicy.c)
 *     WPP_SF_dZZDDD @ 0x1C0155328 (WPP_SF_dZZDDD.c)
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, char a3, __int64 a4, int *a5)
{
  void *v5; // rbx
  char v6; // si
  int v11; // r12d
  char *PoolWithTagPriority; // rax
  unsigned int v13; // edx
  int v14; // edx
  unsigned int active; // edi

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    *(unsigned __int16 *)a2 + 16LL,
                                    0x51555145u,
                                    LowPoolPriority);
    v5 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      *((_QWORD *)PoolWithTagPriority + 1) = PoolWithTagPriority + 16;
      v13 = *(unsigned __int16 *)a2;
      *((_WORD *)PoolWithTagPriority + 1) = v13;
      *(_WORD *)PoolWithTagPriority = v13;
      memmove(PoolWithTagPriority + 16, a2[1], v13);
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x32u, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, a1 + 40, active, a1 + 40, (__int64)v5, a3, v11, *a5);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x51555145u);
  return active;
}
