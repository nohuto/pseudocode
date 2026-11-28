/*
 * XREFs of sub_18039D320 @ 0x18039D320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A4790 @ 0x1805A4790 (sub_1805A4790.c)
 */

__int64 __fastcall sub_18039D320(_QWORD *a1, char a2, int a3)
{
  int v3; // ebx
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v4 = a3;
  if ( a2 && a3 > 0 )
  {
    v6 = *(a1 - 11);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v6 + 136LL))(v6, &rpkey, &v10);
    if ( v3 >= 0 )
    {
      sub_1800C57DC((__int64)(a1 + 45));
      v7 = v10;
      a1[46] = -1LL;
      a1[47] = -1LL;
      v3 = sub_1805A4790(v7, v4, a1 + 45);
    }
    v8 = &v10;
  }
  else
  {
    v8 = a1 + 45;
  }
  sub_1800C57DC((__int64)v8);
  return (unsigned int)v3;
}
