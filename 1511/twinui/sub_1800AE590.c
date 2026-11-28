/*
 * XREFs of sub_1800AE590 @ 0x1800AE590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A94A0 @ 0x1800A94A0 (sub_1800A94A0.c)
 *     sub_1800ACD00 @ 0x1800ACD00 (sub_1800ACD00.c)
 *     sub_1801443FC @ 0x1801443FC (sub_1801443FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AE590(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64); // rdi
  int v4; // eax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(__int64); // rdi
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 64) + 48LL);
  if ( v3 == sub_1800ACD00 )
  {
    v4 = sub_1800ACD00(*(_QWORD *)(a1 + 64));
  }
  else
  {
    LOBYTE(a2) = 1;
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))v3)(*(_QWORD *)(a1 + 64), a2);
  }
  if ( v4 < 0 )
  {
    sub_180145174(retaddr, 279LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v4);
    sub_1801443FC(L"ShellStartReadyEvent");
  }
  v6 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 72) + 48LL);
  if ( v6 == sub_1800A94A0 )
  {
    v7 = sub_1800A94A0(*(_QWORD *)(a1 + 72));
  }
  else
  {
    LOBYTE(v5) = 1;
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64))v6)(*(_QWORD *)(a1 + 72), v5);
  }
  if ( v7 < 0 )
  {
    sub_180145174(retaddr, 285LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v7);
    sub_1801443FC(L"ShellSearchReadyEvent");
  }
  return 0LL;
}
