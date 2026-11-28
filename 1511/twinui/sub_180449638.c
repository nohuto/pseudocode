/*
 * XREFs of sub_180449638 @ 0x180449638
 * Callers:
 *     sub_18044A0F0 @ 0x18044A0F0 (sub_18044A0F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_180448A24 @ 0x180448A24 (sub_180448A24.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180449638(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  bool v5; // bl
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = (__int64 *)sub_1804FCAFC(a1, &v8);
  v5 = (int)sub_180448A24(v4, &v7) >= 0;
  sub_1800D9E60(&v8);
  if ( v5 )
    sub_18042C93C(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16), v7, a2);
  return sub_180008184(&v7);
}
