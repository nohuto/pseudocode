/*
 * XREFs of LocalLock @ 0x18005CEC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

LPVOID __stdcall LocalLock(HLOCAL hMem)
{
  void *v2; // rbx
  __int16 v3; // ax
  ULONG v4; // ecx
  unsigned __int64 v6; // rax
  __int64 SystemInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = *(void **)hMem;
      if ( *(_QWORD *)hMem )
      {
        v3 = *((_WORD *)hMem - 3);
        *((_WORD *)hMem - 3) = v3 + 1;
        if ( v3 == 255 )
          *((_WORD *)hMem - 3) = 255;
        goto LABEL_10;
      }
      v4 = 157;
    }
    else
    {
      v4 = 6;
    }
    RtlSetLastWin32Error(v4);
LABEL_10:
    RtlUnlockHeap(BaseHeap);
    return v2;
  }
  v6 = SystemRangeStart;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    v6 = SystemInformation;
    SystemRangeStart = SystemInformation;
  }
  return (LPVOID)((unsigned __int64)hMem & -(__int64)((unsigned __int64)hMem < v6));
}
