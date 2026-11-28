/*
 * XREFs of sub_180441D00 @ 0x180441D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053E24 @ 0x180053E24 (sub_180053E24.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180440370 @ 0x180440370 (sub_180440370.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180441D00(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx
  volatile signed __int64 *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = a1 + 40;
  if ( !*(_QWORD *)(v1 + 24) || (int)sub_180053E24(v2, (__int64)&v5) >= 0 )
    sub_180440370(v1, (__int64)v5);
  v3 = *(void **)(v1 + 32);
  if ( v3 )
    SetEvent(v3);
  return sub_18010C694(&v5);
}
