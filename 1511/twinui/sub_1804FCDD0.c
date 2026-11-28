/*
 * XREFs of sub_1804FCDD0 @ 0x1804FCDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1804FBD70 @ 0x1804FBD70 (sub_1804FBD70.c)
 *     sub_1804FC398 @ 0x1804FC398 (sub_1804FC398.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FCDD0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rax
  bool v3; // bl
  unsigned __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = sub_1804FCAFC((__int64 *)(a1 + 16), &v6);
  v3 = (int)sub_1804FC398(v2, (__int64 *)&v5) >= 0;
  sub_1800D9E60(&v6);
  if ( v3 )
    sub_1804FBD70(*(_QWORD *)(v1 + 8) + 64LL, v5);
  return sub_180008184((__int64 *)&v5);
}
