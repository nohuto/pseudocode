/*
 * XREFs of sub_180446B30 @ 0x180446B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_180445D10 @ 0x180445D10 (sub_180445D10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180446B30(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 48)
    || (sub_180008184(&v4),
        (int)sub_1800B79AC((__int64 *)(v1 + 32), (const IID *)&xmmword_18061F690, (LPVOID *)&v4, 0) >= 0) )
  {
    sub_180445D10(v1, v4);
  }
  v2 = *(void **)(v1 + 40);
  if ( v2 )
    SetEvent(v2);
  return sub_180008184(&v4);
}
