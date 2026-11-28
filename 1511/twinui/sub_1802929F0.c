/*
 * XREFs of sub_1802929F0 @ 0x1802929F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802929F0(__int64 a1)
{
  unsigned int v1; // ebp
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), v1);
    if ( v3 < 0 )
      sub_180145174(
        (int)retaddr,
        324,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        v3);
    *(_DWORD *)(a1 + 48) = 0;
  }
  sub_1800B27BC((volatile signed __int32 **)(a1 + 56));
  return 0LL;
}
