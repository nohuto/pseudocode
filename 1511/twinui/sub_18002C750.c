/*
 * XREFs of sub_18002C750 @ 0x18002C750
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C380 @ 0x18002C380 (sub_18002C380.c)
 *     sub_18002D404 @ 0x18002D404 (sub_18002D404.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C750(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD *); // rsi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 2504);
  if ( !*v2 )
  {
    v5 = -2147019873;
    sub_1800E45D0(retaddr, 684LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147947423LL);
    return v5;
  }
  v12 = 0LL;
  v4 = sub_18002D404(v2, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 686LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 32LL);
    if ( v6 == sub_18002C380 )
      v7 = sub_18002C380(v12, a2);
    else
      v7 = v6(v12, a2);
    v5 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v9 = (unsigned int)v7;
    v10 = 687LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v9);
LABEL_6:
  sub_180008184(&v12);
  return v5;
}
