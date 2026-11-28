/*
 * XREFs of sub_180545C20 @ 0x180545C20
 * Callers:
 *     sub_180545D5C @ 0x180545D5C (sub_180545D5C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180545068 @ 0x180545068 (sub_180545068.c)
 *     sub_1805451E8 @ 0x1805451E8 (sub_1805451E8.c)
 *     sub_1805454F4 @ 0x1805454F4 (sub_1805454F4.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 */

__int64 __fastcall sub_180545C20(__int64 *a1, char a2)
{
  int v4; // esi
  PVOID *v5; // rcx
  __int64 v6; // r14
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_1805457D0((__int64)a1, &v8);
  if ( v4 >= 0 )
  {
    v4 = sub_1805451E8((__int64)a1, v8);
    if ( v4 >= 0 )
      goto LABEL_7;
  }
  v5 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x20u, (__int64)&stru_180626130, v4);
LABEL_7:
    v5 = (PVOID *)RequestContext;
  }
  if ( v4 >= 0 )
  {
    v4 = sub_180545068((__int64)a1);
    if ( v4 >= 0 )
    {
      sub_1805454F4((__int64)a1);
      if ( a2 )
      {
        sub_1805449F4((__int64)a1);
        sub_180544298(a1);
        v6 = a1[5];
        if ( v6 )
        {
          sub_1800C57DC((__int64)(a1 + 25));
          a1[26] = -1LL;
          a1[27] = -1LL;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, a1 + 25);
        }
      }
      return (unsigned int)v4;
    }
    v5 = (PVOID *)RequestContext;
  }
  if ( v5 != &RequestContext && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    sub_1802235B4((__int64)v5[2], 0xCu, (__int64)&stru_180626130, v4);
  return (unsigned int)v4;
}
