/*
 * XREFs of sub_1800AB920 @ 0x1800AB920
 * Callers:
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 * Callees:
 *     sub_1800ABD50 @ 0x1800ABD50 (sub_1800ABD50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800AB920(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, char *); // rsi
  int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v6 = 0;
  v2 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 136LL);
  if ( (char *)v2 == (char *)sub_1800ABD50 )
    v3 = sub_1800ABD50(v1, &v6);
  else
    v3 = v2(v1, &v6);
  if ( v3 < 0 )
    sub_180145174(retaddr, 628LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v3);
  return v6 != 0;
}
