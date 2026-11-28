/*
 * XREFs of sub_1804C5160 @ 0x1804C5160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

__int64 __fastcall sub_1804C5160(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800C6098(a1 + 96, (__int64)&v3);
  LODWORD(v1) = *(_DWORD *)(v1 + 136);
  sub_18014542C(&v3);
  return (unsigned int)v1;
}
