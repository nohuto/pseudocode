/*
 * XREFs of sub_18002DBC0 @ 0x18002DBC0
 * Callers:
 *     sub_180032C5C @ 0x180032C5C (sub_180032C5C.c)
 * Callees:
 *     sub_180005CE0 @ 0x180005CE0 (sub_180005CE0.c)
 *     sub_180007810 @ 0x180007810 (sub_180007810.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180028A70 @ 0x180028A70 (sub_180028A70.c)
 *     sub_180029740 @ 0x180029740 (sub_180029740.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002DBC0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64, void *, __int64 *); // rbx
  int v4; // eax
  void (__fastcall *v5)(__int64, __int64); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  sub_180008184(&v8);
  v3 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v3 == (char *)sub_180029740 )
  {
    v4 = sub_180029740(v1, (__int64)&unk_1805F6EE8, &v8);
  }
  else if ( (char *)v3 == (char *)sub_180007810 )
  {
    v4 = sub_180007810(v1, (__int64)&unk_1805F6EE8, (__int64)&v8);
  }
  else
  {
    v4 = v3(v1, &unk_1805F6EE8, &v8);
  }
  if ( v4 < 0 )
  {
    sub_180145174(
      retaddr,
      24LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (unsigned int)v4);
  }
  else
  {
    v5 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL);
    if ( (char *)v5 == (char *)sub_180028A70 )
    {
      sub_180028A70(v8);
    }
    else if ( v5 == sub_180005CE0 )
    {
      sub_180005CE0(v8, a1);
    }
    else
    {
      v5(v8, a1);
    }
  }
  return sub_180008184(&v8);
}
