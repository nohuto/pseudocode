/*
 * XREFs of IppInitializePerProcBatchState @ 0x1C017A120
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  _QWORD *v3; // rbx
  SIZE_T v6; // rbp
  unsigned int i; // edi
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  int result; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v3 = DeferredContext + 80;
  v6 = (unsigned int)(320 * *a3 + 8);
  for ( i = 0; i < 2; ++i )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x61625049u);
    *v3 = PoolWithTag;
    if ( !PoolWithTag )
      return -1073741670;
    memset(PoolWithTag, 0, v6);
    ++v3;
  }
  v9 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61625049u);
  *((_QWORD *)DeferredContext + 9) = v9;
  if ( !v9 )
    return -1073741670;
  memset(v9, 0, 0x20uLL);
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  return result;
}
