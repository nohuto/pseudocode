/*
 * XREFs of sub_180046FF0 @ 0x180046FF0
 * Callers:
 *     sub_180020AA0 @ 0x180020AA0 (sub_180020AA0.c)
 * Callees:
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_180046F80 @ 0x180046F80 (sub_180046F80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046FF0(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, int, int, __int64, _DWORD *); // rsi
  int v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 72);
  if ( !v2 )
    return 0LL;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 64)
      || ((v3 = *(__int64 (__fastcall **)(__int64, int, int, __int64, _DWORD *))(*(_QWORD *)v2 + 24LL),
           v3 != sub_180027550)
        ? (v4 = v3(v2, 2, 1, a1 + 8, (_DWORD *)(a1 + 64)))
        : (v4 = sub_180027550(v2, 2, 1, a1 + 8, (_DWORD *)(a1 + 64))),
          v5 = v4,
          v4 >= 0) )
    {
      v5 = 0;
    }
    else
    {
      sub_1800E45D0(retaddr, 95LL, "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp", (unsigned int)v4);
    }
  }
  else
  {
    v5 = sub_180046F80(a1);
  }
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 86LL, "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
