/*
 * XREFs of ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000FC5C
 * Callers:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18000EF7C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18000FA28 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 */

__int64 __fastcall WerpHeapLock(HANDLE *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
  {
    LOBYTE(v1) = WaitForSingleObjectEx(a1[6], 0xFA0u, 0) == 0;
    return v1;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
}
