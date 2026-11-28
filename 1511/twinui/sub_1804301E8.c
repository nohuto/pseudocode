/*
 * XREFs of sub_1804301E8 @ 0x1804301E8
 * Callers:
 *     sub_180436010 @ 0x180436010 (sub_180436010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804301E8(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v4 = (__int64 *)sub_1804FCAFC(a1, &v7);
  sub_180008184(&v6);
  LOBYTE(v4) = (int)sub_1800B79AC(v4, (const IID *)&xmmword_18061F770, (LPVOID *)&v6, 0) >= 0;
  sub_1800D9E60(&v7);
  if ( (_BYTE)v4 )
    sub_18042C93C(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16), v6, a2);
  return sub_180008184(&v6);
}
