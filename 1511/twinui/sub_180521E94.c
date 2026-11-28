/*
 * XREFs of sub_180521E94 @ 0x180521E94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180521E94(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 104);
  *(_QWORD *)(a2 + 104) = 0LL;
  operator delete[](v2);
}
