/*
 * XREFs of FlQueryInterface @ 0x1C0071140
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisQueryInterfaceApi @ 0x1C00A9FA8 (FlpNdisQueryInterfaceApi.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // r15d
  unsigned int v4; // esi
  __int64 v5; // r12
  int v6; // r13d
  __int64 v7; // r14
  void *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // edi
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rsi
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // [rsp+30h] [rbp-D0h]
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      46LL,
      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  if ( *((_DWORD *)a1 + 3) == 7 )
  {
    v3 = *((_DWORD *)a1 + 8);
    v4 = -1073741738;
    v5 = a1[3];
    v6 = *((_DWORD *)a1 + 4);
    v7 = *(_QWORD *)(*a1 + 40);
    v23 = *((_DWORD *)a1 + 2);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u) )
    {
      memset(OidRequest, 0, sizeof(OidRequest));
      KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
      v8 = *(void **)(v7 + 1024);
      *(_DWORD *)&OidRequest[8] = v23;
      *(_QWORD *)OidRequest = 16253334LL;
      *(_DWORD *)&OidRequest[32] = v6;
      *(_QWORD *)&OidRequest[40] = v5;
      *(_DWORD *)&OidRequest[48] = v3;
      v9 = NdisOidRequest(v8, (PNDIS_OID_REQUEST)OidRequest);
      v10 = v9;
      if ( v9 == 259 )
      {
        KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
        v10 = *(unsigned int *)&OidRequest[272];
      }
      if ( (((_DWORD)v10 + 1073676268) & 0xFFFFFFFD) != 0 )
      {
        v11 = v23;
        if ( (_DWORD)v10 == -1073676265 )
          v10 = 3221225659LL;
      }
      else
      {
        v11 = *(_DWORD *)&OidRequest[56];
        v10 = 3221291030LL;
      }
      v4 = NdisConvertNdisStatusToNtStatus(v10);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u);
      if ( v4 == -1073741789 )
        *((_DWORD *)a1 + 8) = v11;
    }
    return v4;
  }
  if ( *((_DWORD *)a1 + 3) == 14 )
    return FlpNdisQueryInterfaceApi(a1);
  if ( *((_DWORD *)a1 + 3) != 15 )
    return 3221225659LL;
  v13 = *a1;
  v14 = (_QWORD *)a1[3];
  v15 = *(_QWORD *)(v13 + 40);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v17 = 0LL;
  if ( MaximumProcessorCount )
  {
    v18 = v14[1];
    v19 = v14[3];
    v20 = v14[4];
    v21 = MaximumProcessorCount;
    do
    {
      v22 = *(_QWORD *)(v17 + *(_QWORD *)(v15 + 872));
      v17 += 32LL;
      *v14 += v22;
      v18 += *(_QWORD *)(v17 + *(_QWORD *)(v15 + 872) - 24);
      v14[1] = v18;
      v19 += *(_QWORD *)(v17 + *(_QWORD *)(v15 + 872) - 16);
      v14[3] = v19;
      v20 += *(_QWORD *)(v17 + *(_QWORD *)(v15 + 872) - 8);
      v14[4] = v20;
      --v21;
    }
    while ( v21 );
  }
  return 0LL;
}
