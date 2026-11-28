/*
 * XREFs of sub_180421698 @ 0x180421698
 * Callers:
 *     sub_1804214D8 @ 0x1804214D8 (sub_1804214D8.c)
 * Callees:
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 *     sub_1804226C0 @ 0x1804226C0 (sub_1804226C0.c)
 */

__int64 __fastcall sub_180421698(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  result = sub_1804226C0(v3 + 16, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      return sub_180416B50(*(_QWORD *)(a1 + 24) + 16LL, 0, a2);
  }
  return result;
}
