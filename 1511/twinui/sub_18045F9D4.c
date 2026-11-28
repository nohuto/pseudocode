/*
 * XREFs of sub_18045F9D4 @ 0x18045F9D4
 * Callers:
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4734 @ 0x1801F4734 (sub_1801F4734.c)
 *     sub_18044FC64 @ 0x18044FC64 (sub_18044FC64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045F9D4(__int64 a1, __int64 a2)
{
  __int64 *v3; // rsi
  int v4; // edx
  int v5; // ebp
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(a1 + 920);
  sub_180008184((__int64 *)(a1 + 920));
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, v3);
  if ( v5 >= 0 )
  {
    v5 = sub_1801F4734(*v3, v4, v6);
    if ( v5 < 0 )
    {
      v8 = 0LL;
      if ( (int)sub_18044FC64(v3, &v8) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
      sub_180008184(&v8);
    }
    sub_180008184(v3);
  }
  return (unsigned int)v5;
}
