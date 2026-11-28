/*
 * XREFs of sub_180409D6C @ 0x180409D6C
 * Callers:
 *     sub_18040FF5C @ 0x18040FF5C (sub_18040FF5C.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

__int64 __fastcall sub_180409D6C(__int64 a1, __int64 a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = (__int64 *)sub_1804FCAFC(a2, &v8);
  sub_1800D9E60((__int64 *)(a1 + 24));
  v4 = 0LL;
  if ( &v7 != v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  v7 = v5;
  sub_1800D9E60(&v7);
  return sub_1800D9E60(&v8);
}
