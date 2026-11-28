/*
 * XREFs of HeapSetInformation @ 0x1800663C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall HeapSetInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PVOID HeapInformation,
        SIZE_T HeapInformationLength)
{
  int v4; // eax

  v4 = RtlSetHeapInformation(HeapHandle, HeapInformationClass, HeapInformation, HeapInformationLength);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
