/*
 * XREFs of FlpEtAddEndpoint @ 0x1C018D80C
 * Callers:
 *     FlpCpCalloutClassify @ 0x1C018D63C (FlpCpCalloutClassify.c)
 *     FlpTeredoCalloutClassify @ 0x1C018DB30 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C0188CB8 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  PVOID PoolWithTagPriority; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-20h] BYREF

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x28uLL, 0x676E6C46u, LowPoolPriority);
  v9 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v10 = *(_QWORD *)(a1 + 112);
    *((_QWORD *)PoolWithTagPriority + 3) = 0LL;
    *((_QWORD *)PoolWithTagPriority + 2) = v10;
    *((_DWORD *)PoolWithTagPriority + 9) = 2;
    if ( !RoReferenceEx((volatile signed __int32 *)PoolWithTagPriority + 9) )
    {
      v11 = 8;
LABEL_5:
      ExFreePoolWithTag(v9, 0);
      return (unsigned int)v11;
    }
    v11 = FwpsRequestEndpointDeleteNotification0(
            FlpDeviceObject,
            *(_QWORD *)(a1 + 112),
            FlpEtEndpointDeleteNotification,
            v9,
            &v17);
    if ( v11 < 0 )
      goto LABEL_5;
    v9[3] = v17;
    v14 = (_QWORD *)(a2 + 24);
    *((_DWORD *)v9 + 8) = a3;
    v15 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(v15 + 8) != a2 + 24 )
      __fastfail(3u);
    *v9 = v15;
    v9[1] = v14;
    *(_QWORD *)(v15 + 8) = v9;
    *v14 = v9;
    if ( a3 )
    {
      if ( _InterlockedIncrement(&dword_1C01D0854) == 1 )
      {
        v16 = v19;
        v19[0] = 1LL;
        v19[2] = 8LL;
        v19[1] = &Fl6tTunnelReadOnlyDynamic;
        goto LABEL_13;
      }
    }
    else if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
    {
      v16 = v18;
      v18[1] = &Fl6tTunnelReadOnlyDynamic;
      v18[0] = 1LL;
      v18[2] = 8LL;
LABEL_13:
      FlTunnelNotifyChange(1LL, v12, (__int64)v16);
    }
    *a4 = v9;
    return 0LL;
  }
  return 8LL;
}
