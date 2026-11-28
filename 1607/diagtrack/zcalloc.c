/*
 * XREFs of zcalloc @ 0x18003BBA0
 * Callers:
 *     deflateInit2_ @ 0x18003B9AC (deflateInit2_.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall zcalloc(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  HANDLE ProcessHeap; // rax

  v3 = a3 * a2;
  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, v3);
}
