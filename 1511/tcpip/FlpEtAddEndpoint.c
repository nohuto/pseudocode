/*
 * XREFs of FlpEtAddEndpoint @ 0x1C0065488
 * Callers:
 *     FlpTeredoCalloutClassify @ 0x1C00652AC (FlpTeredoCalloutClassify.c)
 *     FlpCpCalloutClassify @ 0x1C017DF3C (FlpCpCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C007C548 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, int a3)
{
  char *PoolWithTagPriority; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rcx
  _QWORD *v13; // r8
  _QWORD v14[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x28uLL, 0x676E6C46u, LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 8LL;
  v8 = *(_QWORD *)(a1 + 112);
  *((_QWORD *)PoolWithTagPriority + 3) = 0LL;
  *((_QWORD *)PoolWithTagPriority + 2) = v8;
  *((_DWORD *)PoolWithTagPriority + 9) = 2;
  if ( (unsigned __int8)RoReferenceEx(PoolWithTagPriority + 36) )
  {
    v10 = FwpsRequestEndpointDeleteNotification0(
            FlpDeviceObject,
            *(_QWORD *)(a1 + 112),
            FlpEtEndpointDeleteNotification,
            v7,
            &v16);
    if ( v10 >= 0 )
    {
      v7[3] = v16;
      *((_DWORD *)v7 + 8) = a3;
      v11 = *(_QWORD *)(a2 + 24);
      *v7 = v11;
      v7[1] = a2 + 24;
      if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
        __fastfail(3u);
      *(_QWORD *)(v11 + 8) = v7;
      *(_QWORD *)(a2 + 24) = v7;
      if ( a3 )
      {
        if ( _InterlockedIncrement(&dword_1C01BF5AC) != 1 )
          return 0LL;
        v13 = v15;
        v15[0] = 1LL;
        v15[2] = 8LL;
        v15[1] = &Fl6tTunnelReadOnlyDynamic;
      }
      else
      {
        if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) != 1 )
          return 0LL;
        v13 = v14;
        v14[0] = 1LL;
        v14[2] = 8LL;
        v14[1] = &Fl6tTunnelReadOnlyDynamic;
      }
      FlTunnelNotifyChange(1LL, v9, v13);
      return 0LL;
    }
  }
  else
  {
    v10 = 8;
  }
  ExFreePoolWithTag(v7, 0);
  return (unsigned int)v10;
}
