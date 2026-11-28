/*
 * XREFs of GlobalFree @ 0x180057130
 * Callers:
 *     CreateDBWinMutex @ 0x180056DAC (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalFree(HGLOBAL hMem)
{
  unsigned __int64 v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (unsigned __int64)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)(v1 - 8)) )
    {
      v4 = *(void **)v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)(v1 - 8));
      v1 &= -(__int64)(v4 != 0LL);
      if ( !v4 )
      {
LABEL_10:
        RtlUnlockHeap(BaseHeap);
        return (HGLOBAL)v1;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
        goto LABEL_10;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_10;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return (HGLOBAL)v1;
}
