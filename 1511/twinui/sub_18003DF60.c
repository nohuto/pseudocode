/*
 * XREFs of sub_18003DF60 @ 0x18003DF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003DF60(__int64 a1, int a2)
{
  __int64 (__fastcall *v4)(__int64, bool, bool); // r15
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != *(_DWORD *)(a1 + 24) )
  {
    v4 = *(__int64 (__fastcall **)(__int64, bool, bool))(*(_QWORD *)(a1 - 24) + 40LL);
    if ( (char *)v4 == (char *)sub_18003E200 )
      v5 = sub_18003E200(a1 - 24, *(_DWORD *)(a1 + 24) == 1, a2 == 1);
    else
      v5 = v4(a1 - 24, *(_DWORD *)(a1 + 24) == 1, a2 == 1);
    if ( v5 < 0 )
      sub_180145174(
        retaddr,
        498LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v5);
    *(_DWORD *)(a1 + 24) = a2;
  }
  return 0LL;
}
