/*
 * XREFs of sub_1803923C0 @ 0x1803923C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1803923C0(__int64 a1)
{
  void *v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = *(void **)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  operator delete(v2);
}
