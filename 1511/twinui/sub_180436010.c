/*
 * XREFs of sub_180436010 @ 0x180436010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1804301E8 @ 0x1804301E8 (sub_1804301E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180436010(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 40)
    || (sub_180008184(&v4),
        (int)sub_1800B79AC((__int64 *)(v1 + 24), (const IID *)&xmmword_18061F4D0, (LPVOID *)&v4, 0) >= 0) )
  {
    sub_1804301E8(v1, v4);
  }
  v2 = *(void **)(v1 + 32);
  if ( v2 )
    SetEvent(v2);
  return sub_180008184(&v4);
}
