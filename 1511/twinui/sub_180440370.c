/*
 * XREFs of sub_180440370 @ 0x180440370
 * Callers:
 *     sub_180441D00 @ 0x180441D00 (sub_180441D00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_18043ECA4 @ 0x18043ECA4 (sub_18043ECA4.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180440370(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  bool v5; // bl
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = (__int64 *)sub_1804FCAFC(a1, &v8);
  v5 = (int)sub_18043ECA4(v4, &v7) >= 0;
  sub_1800D9E60(&v8);
  if ( v5 )
    sub_18042C93C(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16), v7, a2);
  return sub_180008184(&v7);
}
