/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C00840F8
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C0193630 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpCreateClientInterface @ 0x1C0083B24 (FlpCreateClientInterface.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00844D8 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     FlpAddInterface @ 0x1C0090538 (FlpAddInterface.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FlIfCreateIsolationInterface @ 0x1C018E944 (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C018F044 (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C018F630 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C018F660 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlpDereferenceInterface @ 0x1C0190D6C (FlpDereferenceInterface.c)
 *     FlpFindClientInterface @ 0x1C0192E64 (FlpFindClientInterface.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  SIZE_T v2; // rbx
  _WORD *v4; // rsi
  unsigned int v5; // r14d
  int IsolationInterfaceAlias; // edi
  _WORD *PoolWithTagPriority; // rax
  unsigned int v8; // edx
  char *i; // rcx
  unsigned int v10; // ebx
  char *v11; // r14
  char *v12; // r13
  unsigned int v13; // esi
  __int64 ClientInterface; // r12
  unsigned int v15; // edi
  __int64 v16; // rbx
  __int64 IsolationInterfaceUnderLock; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  _DWORD *v20; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  unsigned int j; // [rsp+60h] [rbp-19h]
  int v23; // [rsp+64h] [rbp-15h] BYREF
  _WORD *v24; // [rsp+68h] [rbp-11h]
  __int64 v25; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v26[88]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v27; // [rsp+E0h] [rbp+67h]
  __int16 v28; // [rsp+E8h] [rbp+6Fh]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+77h] BYREF
  int v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  LODWORD(v2) = 0;
  v24 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = 0LL;
  v5 = 0;
  v28 = *(_WORD *)(v1 + 92);
  while ( 1 )
  {
    IsolationInterfaceAlias = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, (__int64)&NumberOfBytes);
    if ( IsolationInterfaceAlias != -1073741789 )
      goto LABEL_9;
    v2 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v5 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_ebc8eda87b033808592fc6d724e346f3_Traceguids,
          *(unsigned int *)(a1 + 936),
          v5);
      }
      goto LABEL_10;
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
    v24 = PoolWithTagPriority;
    v4 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      break;
    memset(PoolWithTagPriority, 0, v2);
    v5 = v2;
    *v4 = 384;
    v4[1] = v2;
  }
  IsolationInterfaceAlias = -1073741670;
LABEL_9:
  if ( IsolationInterfaceAlias == -1073741637 )
  {
LABEL_10:
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 844) = 0;
    IsolationInterfaceAlias = 0;
    goto LABEL_39;
  }
  if ( IsolationInterfaceAlias >= 0 )
  {
    if ( !v4 )
      return (unsigned int)IsolationInterfaceAlias;
    v8 = 0;
    for ( i = (char *)v4 + *((unsigned int *)v4 + 5); v8 < *((_DWORD *)v4 + 4); i += *((unsigned __int16 *)i + 1) )
    {
      if ( !*((_DWORD *)i + 2) && !*((_DWORD *)i + 3) && !*((_DWORD *)i + 4) && !*((_DWORD *)i + 5) )
        *(_OWORD *)(i + 8) = FlIfDefaultRdid;
      ++v8;
    }
    FlpDeleteStaleIsolationConfiguration(a1, v4);
    v10 = 0;
    *(_DWORD *)(a1 + 844) = *((_DWORD *)v4 + 2);
    v11 = (char *)v4 + *((unsigned int *)v4 + 5);
    for ( j = 0; v10 < *((_DWORD *)v4 + 4); j = v10 )
    {
      IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                  v11 + 8,
                                  v11 + 26,
                                  *((unsigned __int16 *)v11 + 12),
                                  &v30,
                                  v26);
      if ( IsolationInterfaceAlias >= 0 )
      {
        v12 = &v11[*((unsigned int *)v11 + 72)];
        if ( *((_DWORD *)v11 + 71) )
        {
          v13 = 0;
          do
          {
            ClientInterface = FlpFindClientInterface(a1, *((unsigned int *)v12 + 67));
            if ( ClientInterface )
            {
              v15 = *((_DWORD *)v12 + 67);
              v16 = *(_QWORD *)(a1 + 928);
              v27 = *((_WORD *)v12 + 4);
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v16, v15);
              if ( IsolationInterfaceUnderLock )
                IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                            IsolationInterfaceUnderLock,
                                            v12 + 10,
                                            v27);
              else
                IsolationInterfaceAlias = -1073741275;
              ExReleaseResourceLite(&Resource);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ClientInterface + 24), 0xFFFFFFFF) == 1 )
              {
                FlpDereferenceInterface(*(_QWORD *)(ClientInterface + 40));
                v18 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(ClientInterface + 32);
                if ( v18 )
                  ExFreeCacheAwareRundownProtection(v18);
                ExFreePoolWithTag((PVOID)ClientInterface, 0);
              }
            }
            else
            {
              v20 = FlpCreateClientInterface(a1);
              if ( v20 )
              {
                IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                            *(_QWORD *)(a1 + 928),
                                            (int)v11 + 8,
                                            *((_DWORD *)v12 + 67),
                                            (int)v12 + 10,
                                            *((_WORD *)v12 + 4),
                                            v30,
                                            (__int64)v26,
                                            a1,
                                            v28,
                                            (__int64)&v25,
                                            (__int64)&v23);
                if ( IsolationInterfaceAlias < 0
                  || (*((_QWORD *)v20 + 6) = v25,
                      v20[14] = v23,
                      v20[16] = v30,
                      v20[17] = *((_DWORD *)v12 + 67),
                      *(_OWORD *)(v20 + 22) = FlIfIsolationTag,
                      IsolationInterfaceAlias = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v20),
                      IsolationInterfaceAlias < 0) )
                {
                  if ( _InterlockedExchangeAdd(v20 + 6, 0xFFFFFFFF) == 1 )
                  {
                    FlpDereferenceInterface(*((_QWORD *)v20 + 5));
                    v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v20 + 4);
                    if ( v21 )
                      ExFreeCacheAwareRundownProtection(v21);
                    ExFreePoolWithTag(v20, 0);
                  }
                }
              }
            }
            ++v13;
            v12 += *((unsigned __int16 *)v12 + 1);
          }
          while ( v13 < *((_DWORD *)v11 + 71) );
          v4 = v24;
          v10 = j;
        }
      }
      ++v10;
      v11 += *((unsigned __int16 *)v11 + 1);
    }
  }
LABEL_39:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)IsolationInterfaceAlias;
}
