/*
 * XREFs of TlsFree @ 0x18005C450
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18002BBC0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall TlsFree(DWORD dwTlsIndex)
{
  struct _PEB *v1; // rdi
  DWORD v2; // ebx
  _RTL_BITMAP *TlsExpansionBitmap; // rdi
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingIndex = dwTlsIndex;
  v1 = NtCurrentPeb();
  v2 = dwTlsIndex;
  if ( dwTlsIndex >= 0x40 )
  {
    v2 = dwTlsIndex - 64;
    if ( dwTlsIndex - 64 >= 0x400 )
      goto LABEL_9;
    TlsExpansionBitmap = v1->TlsExpansionBitmap;
  }
  else
  {
    TlsExpansionBitmap = v1->TlsBitmap;
  }
  RtlAcquirePebLock();
  if ( RtlAreBitsSet(TlsExpansionBitmap, v2, 1u)
    && NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadZeroTlsCell, &StartingIndex, 4u) >= 0 )
  {
    RtlClearBits(TlsExpansionBitmap, v2, 1u);
    RtlReleasePebLock();
    return 1;
  }
  RtlReleasePebLock();
LABEL_9:
  BaseSetLastNTError(-1073741811);
  return 0;
}
