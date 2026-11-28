/*
 * XREFs of sub_18059B220 @ 0x18059B220
 * Callers:
 *     sub_18059B0A0 @ 0x18059B0A0 (sub_18059B0A0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2114 @ 0x1801E2114 (sub_1801E2114.c)
 */

__int64 __fastcall sub_18059B220(__int64 a1, __int64 a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (int)((unsigned __int64)(687194767500LL * *(_DWORD *)(a2 + 16)) >> 32) >> 5;
  v5 = (int)((unsigned __int64)(1374389535LL * *(int *)(a2 + 16)) >> 32) >> 5;
  v6 = (v4 >> 31) + v4 + 2 * ((v5 >> 31) + v5);
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    v8 = 0LL;
    if ( (int)sub_1801E2114((_QWORD *)(a1 + 40), &v8) >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 64LL))(a1 + 8, a2);
    sub_1800CE624(&v8);
  }
  return v6;
}
