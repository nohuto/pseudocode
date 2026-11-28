/*
 * XREFs of sub_180445E5C @ 0x180445E5C
 * Callers:
 *     sub_180446BC0 @ 0x180446BC0 (sub_180446BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180445E5C(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v4 = (__int64 *)sub_1804FCAFC(a1, &v7);
  sub_180008184(&v6);
  LOBYTE(v4) = (int)sub_1800B79AC(v4, (const IID *)&xmmword_180623118, (LPVOID *)&v6, 0) >= 0;
  sub_1800D9E60(&v7);
  if ( (_BYTE)v4 )
    sub_18042C93C(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16), v6, a2);
  return sub_180008184(&v6);
}
