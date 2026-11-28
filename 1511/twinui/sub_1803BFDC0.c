/*
 * XREFs of sub_1803BFDC0 @ 0x1803BFDC0
 * Callers:
 *     sub_1803BFCB4 @ 0x1803BFCB4 (sub_1803BFCB4.c)
 *     sub_1803BFF00 @ 0x1803BFF00 (sub_1803BFF00.c)
 *     sub_1803C0544 @ 0x1803C0544 (sub_1803C0544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BFDC0(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v2 )
    DeleteObject(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
  operator delete((void *)a1);
  return a1;
}
