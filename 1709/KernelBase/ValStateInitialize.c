/*
 * XREFs of ValStateInitialize @ 0x18001FF2C
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x180040910 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegGetClassKeyValueState @ 0x180077970 (BaseRegGetClassKeyValueState.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x1800211F4 (BaseRegGetUserAndMachineClass.c)
 *     ValStateUpdate @ 0x1800213D4 (ValStateUpdate.c)
 *     ValStateRelease @ 0x180077A20 (ValStateRelease.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall ValStateInitialize(_QWORD *a1, void *a2)
{
  int UserAndMachineClass; // edi
  _DWORD *Heap; // rax
  _DWORD *v7; // rbx
  void *v8; // rax
  HANDLE v9; // rcx
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  Handle = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000LL, &Handle, &v10);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  if ( !v10 || !Handle )
  {
    *a1 = 0LL;
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v7 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x30uLL);
    v8 = v10;
    v7[8] |= 1u;
    *((_QWORD *)v7 + 1) = v8;
    *((_QWORD *)v7 + 2) = Handle;
    *(_QWORD *)v7 = a2;
    UserAndMachineClass = ValStateUpdate(v7);
    if ( UserAndMachineClass < 0 )
      ValStateRelease(v7);
    else
      *a1 = v7;
    return (unsigned int)UserAndMachineClass;
  }
  v9 = v10;
  if ( v10 == a2 )
    v9 = Handle;
  NtClose(v9);
  return 3221225495LL;
}
