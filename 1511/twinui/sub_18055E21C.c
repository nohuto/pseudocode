/*
 * XREFs of sub_18055E21C @ 0x18055E21C
 * Callers:
 *     sub_1805490A0 @ 0x1805490A0 (sub_1805490A0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     GetCurrentProcess @ 0x18014B3CE (GetCurrentProcess.c)
 *     DuplicateHandle @ 0x18014BE72 (DuplicateHandle.c)
 */

__int64 __fastcall sub_18055E21C(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)sub_1800B1F90();
  }
  return v4;
}
