/*
 * XREFs of sub_1805A8F90 @ 0x1805A8F90
 * Callers:
 *     sub_1805A9024 @ 0x1805A9024 (sub_1805A9024.c)
 *     sub_1805A9250 @ 0x1805A9250 (sub_1805A9250.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

struct DirectUI::Element *__fastcall sub_1805A8F90(__int64 a1)
{
  _QWORD *v1; // rdi
  DirectUI::Element *i; // rcx
  __int64 v4; // rsi
  IMalloc_vtbl *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v9; // rbx

  v1 = (_QWORD *)(a1 + 64);
  sub_1801E312C(a1 + 64);
  for ( i = *(DirectUI::Element **)(a1 + 168); ; i = v9 )
  {
    result = DirectUI::Element::GetParent(i);
    v9 = result;
    if ( !result )
      break;
    v4 = sub_1802187D4((__int64)result);
    if ( v4 )
    {
      v6 = v1[1];
      if ( v6 != v1[3] || (int)sub_18051ECDC((__int64)v1, v6 + 1, v5) >= 0 )
      {
        v7 = (__int64 *)(*v1 + 8 * v1[1]++);
        if ( v7 )
          *v7 = v4;
      }
    }
  }
  return result;
}
