/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1C00A22F4
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0009C60 (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

char *__fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  char *result; // rax
  char *v3; // rbx

  result = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x676E7049u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 896);
    *((_QWORD *)v3 + 5) = *(_QWORD *)(a1 + 16);
    *((_OWORD *)v3 + 3) = *(_OWORD *)(a1 + 920);
    *((_OWORD *)v3 + 4) = *(_OWORD *)(a1 + 936);
    *((_OWORD *)v3 + 5) = *(_OWORD *)(a1 + 952);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    *((_QWORD *)v3 + 12) = a1;
    *((_QWORD *)v3 + 1) = IppInterfaceBwPersistParametersWorker;
    *((_QWORD *)v3 + 2) = v3;
    return (char *)NetioInsertWorkQueue(a1 + 240, v3);
  }
  return result;
}
