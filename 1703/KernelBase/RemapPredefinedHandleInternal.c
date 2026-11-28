/*
 * XREFs of RemapPredefinedHandleInternal @ 0x1800C5E30
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180064DAC (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     AllocatePredefinedHandleUnit @ 0x180066B18 (AllocatePredefinedHandleUnit.c)
 */

NTSTATUS __fastcall RemapPredefinedHandleInternal(unsigned int a1, __int64 a2)
{
  HKEY *v2; // rsi
  NTSTATUS result; // eax
  int v5; // eax
  void *v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rbx
  HANDLE *v9; // r14
  _DWORD *PredefinedHandleUnit; // rax
  _QWORD *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  v2 = 0LL;
  if ( (a1 & 0x80000000) == 0 )
    return -1073741816;
  v5 = MapPredefinedRegistryHandleToIndex(a1);
  v7 = v5;
  if ( v5 == -1 )
    return -1073741816;
  if ( a2 )
  {
    result = NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 2u);
    if ( result < 0 )
      return result;
    if ( (a2 & 2) != 0 )
      TargetHandle = (HANDLE)((unsigned __int64)TargetHandle | 2);
  }
  v8 = 32 * v7;
  v9 = (HANDLE *)((char *)&PredefinedHandleTable + 32 * v7);
  PredefinedHandleUnit = AllocatePredefinedHandleUnit((__int64)v9);
  v11 = PredefinedHandleUnit;
  if ( !PredefinedHandleUnit )
  {
    v12 = -1073741801;
    goto LABEL_16;
  }
  *(_QWORD *)PredefinedHandleUnit = TargetHandle;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( *((_BYTE *)&PredefinedHandleTable + v8 + 24) != 1 )
  {
    if ( *v9 )
    {
      v13 = *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8);
      *v9 = 0LL;
      if ( !*(_DWORD *)(v13 + 8) )
      {
        v2 = (HKEY *)v13;
        *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8) = RemoveUnitFromList(v13, v13);
      }
    }
    v11[3] = *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8);
    *v9 = TargetHandle;
    *(_QWORD *)((char *)&PredefinedHandleTable + v8 + 8) = v11;
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v12 = 0;
LABEL_16:
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
    if ( v12 >= 0 )
      return v12;
    goto LABEL_19;
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v12 = -1073741816;
LABEL_19:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( TargetHandle )
    RegCloseKey((HKEY)TargetHandle);
  return v12;
}
