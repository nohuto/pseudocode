/*
 * XREFs of BasepGetNameNonVolatileFromReg @ 0x180052320
 * Callers:
 *     BasepGetNameNonVolatile @ 0x1800522D0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x18001B4B0 (BasepGetNameFromReg.c)
 */

void *__fastcall BasepGetNameNonVolatileFromReg(int a1)
{
  void *v1; // rbx
  int v2; // ecx
  const WCHAR *v3; // rdi
  const WCHAR *v4; // rsi
  int NameFromReg; // eax
  PVOID Heap; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v11 = 0;
  if ( !a1 )
    goto LABEL_16;
  v2 = a1 - 1;
  if ( !v2 )
  {
LABEL_3:
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
    v4 = L"NV Hostname";
    goto LABEL_4;
  }
  v8 = v2 - 1;
  if ( !v8 )
    goto LABEL_15;
  v9 = v8 - 2;
  if ( !v9 )
  {
LABEL_16:
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
    v4 = L"ComputerName";
LABEL_4:
    NameFromReg = BasepGetNameFromReg(v3, v4, 0LL, &v11);
    if ( NameFromReg == -2147483643 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v11);
      v1 = Heap;
      if ( !Heap )
        return 0LL;
      NameFromReg = BasepGetNameFromReg(v3, v4, Heap, &v11);
    }
    if ( NameFromReg >= 0 )
      return v1;
    if ( v1 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_3;
  if ( v10 == 1 )
  {
LABEL_15:
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
    v4 = L"NV Domain";
    goto LABEL_4;
  }
  return 0LL;
}
