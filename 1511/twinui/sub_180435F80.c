/*
 * XREFs of sub_180435F80 @ 0x180435F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18043029C @ 0x18043029C (sub_18043029C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180435F80(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 40)
    || (sub_180008184(&v4),
        (int)sub_1800B79AC((__int64 *)(v1 + 24), (const IID *)&xmmword_18061F470, (LPVOID *)&v4, 0) >= 0) )
  {
    sub_18043029C(v1, v4);
  }
  v2 = *(void **)(v1 + 32);
  if ( v2 )
    SetEvent(v2);
  return sub_180008184(&v4);
}
