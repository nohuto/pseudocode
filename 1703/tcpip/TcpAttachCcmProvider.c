/*
 * XREFs of TcpAttachCcmProvider @ 0x1C00AA210
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpAttachCcmProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *PoolWithTag; // rbx
  NTSTATUS v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 || (unsigned int)(*(_DWORD *)(v3 + 4) - 1) > 6 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4D436354u);
  if ( !PoolWithTag )
    return 3221225626LL;
  *((_BYTE *)&CcmDispatchTable + 40 * *(int *)(v3 + 4)) = 1;
  memset(PoolWithTag, 0, 0x48uLL);
  PoolWithTag[8] = NmrBindingHandle;
  v6 = NmrClientAttachProvider(
         NmrBindingHandle,
         PoolWithTag,
         &CcmClientDispatch,
         (PVOID *)PoolWithTag + 3,
         (const void **)PoolWithTag + 4);
  if ( v6 < 0 )
  {
    *((_BYTE *)&CcmDispatchTable + 40 * *(int *)(v3 + 4)) = 1;
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 4) = 2;
    v7 = (_QWORD *)qword_1C01E4008;
    if ( *(__int64 **)qword_1C01E4008 != &CcmProviderList )
      __fastfail(3u);
    PoolWithTag[1] = qword_1C01E4008;
    *PoolWithTag = &CcmProviderList;
    *v7 = PoolWithTag;
    qword_1C01E4008 = (__int64)PoolWithTag;
    v8 = *(int *)(v3 + 4);
    v9 = *(unsigned int *)(v3 + 8);
    v10 = (_QWORD *)PoolWithTag[4];
    *((_DWORD *)PoolWithTag + 10) = v8;
    PoolWithTag[6] = v9;
    v8 *= 5LL;
    *((_QWORD *)&CcmDispatchTable + v8 + 1) = PoolWithTag;
    *((_QWORD *)&CcmDispatchTable + v8 + 2) = v10[1];
    *((_QWORD *)&CcmDispatchTable + v8 + 3) = v10[2];
    *((_QWORD *)&CcmDispatchTable + v8 + 4) = v10[3];
  }
  return (unsigned int)v6;
}
