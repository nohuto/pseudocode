/*
 * XREFs of FlQueryInterface @ 0x1C001F830
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisQueryInterfaceApi @ 0x1C0095464 (FlpNdisQueryInterfaceApi.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rcx
  int v14; // r15d
  unsigned int v15; // esi
  __int64 v16; // r12
  int v17; // r13d
  __int64 v18; // r14
  void *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // edi
  int v23; // [rsp+30h] [rbp-D0h]
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      45LL,
      &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  switch ( *((_DWORD *)a1 + 3) )
  {
    case 7:
      v14 = *((_DWORD *)a1 + 8);
      v15 = -1073741738;
      v16 = a1[3];
      v17 = *((_DWORD *)a1 + 4);
      v18 = *(_QWORD *)(*a1 + 40);
      v23 = *((_DWORD *)a1 + 2);
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 + 64), 1u) )
      {
        memset(OidRequest, 0, sizeof(OidRequest));
        KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
        v19 = *(void **)(v18 + 1024);
        *(_DWORD *)&OidRequest[8] = v23;
        *(_QWORD *)OidRequest = 16253334LL;
        *(_DWORD *)&OidRequest[32] = v17;
        *(_QWORD *)&OidRequest[40] = v16;
        *(_DWORD *)&OidRequest[48] = v14;
        v20 = NdisOidRequest(v19, (PNDIS_OID_REQUEST)OidRequest);
        v21 = v20;
        if ( v20 == 259 )
        {
          KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
          v21 = *(unsigned int *)&OidRequest[272];
        }
        if ( (((_DWORD)v21 + 1073676268) & 0xFFFFFFFD) != 0 )
        {
          v22 = v23;
          if ( (_DWORD)v21 == -1073676265 )
            v21 = 3221225659LL;
        }
        else
        {
          v22 = *(_DWORD *)&OidRequest[56];
          v21 = 3221291030LL;
        }
        v15 = NdisConvertNdisStatusToNtStatus(v21);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 + 64), 1u);
        if ( v15 == -1073741789 )
          *((_DWORD *)a1 + 8) = v22;
      }
      return v15;
    case 0xE:
      return FlpNdisQueryInterfaceApi(a1);
    case 0xF:
      v4 = *a1;
      v5 = (_QWORD *)a1[3];
      v6 = *(_QWORD *)(v4 + 40);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v8 = 0LL;
      if ( MaximumProcessorCount )
      {
        v9 = v5[1];
        v10 = v5[3];
        v11 = v5[4];
        v12 = MaximumProcessorCount;
        do
        {
          v13 = *(_QWORD *)(v8 + *(_QWORD *)(v6 + 872));
          v8 += 32LL;
          *v5 += v13;
          v9 += *(_QWORD *)(v8 + *(_QWORD *)(v6 + 872) - 24);
          v5[1] = v9;
          v10 += *(_QWORD *)(v8 + *(_QWORD *)(v6 + 872) - 16);
          v5[3] = v10;
          v11 += *(_QWORD *)(v8 + *(_QWORD *)(v6 + 872) - 8);
          v5[4] = v11;
          --v12;
        }
        while ( v12 );
      }
      return 0LL;
    default:
      return 3221225659LL;
  }
}
