/*
 * XREFs of IpSetAllWakeUpPatternParameters @ 0x1C0158BA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IpSetAllWakeUpPatternParameters(__int64 *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r10
  int v5; // ecx
  int v6; // ebx
  int v7; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // ebx
  _QWORD v11[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, 0x38uLL);
  v2 = (_QWORD *)a1[2];
  v3 = *a1;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  v5 = *((_DWORD *)a1 + 12);
  v6 = 2;
  v7 = v5 - 2;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 3221225485LL;
  }
  else
  {
    v6 = 1;
  }
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(v3 + 32), 0LL, 1, v2);
  v9 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v11[2] = *((_QWORD *)InterfaceForThread + 13);
  HIDWORD(v11[3]) = v6;
  v11[5] = v2;
  LODWORD(v11[6]) = 160;
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*((_QWORD *)InterfaceForThread + 14) + 24LL) + 16LL))(v11);
  IppDereferenceInterface((PVOID)v9);
  return v10;
}
