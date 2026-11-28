/*
 * XREFs of sub_18001B370 @ 0x18001B370
 * Callers:
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 * Callees:
 *     sub_1800181D0 @ 0x1800181D0 (sub_1800181D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B370(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(__int64, char); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, char))(**(_QWORD **)(a1 + 16) + 48LL);
  if ( v4 == sub_1800181D0 )
    v5 = sub_1800181D0(*(_QWORD *)(a1 + 16), a2);
  else
    v5 = v4(*(_QWORD *)(a1 + 16), a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = (unsigned int)v5;
    v10 = 88LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), a2);
    v6 = v7;
    if ( v7 >= 0 )
      return 0LL;
    v9 = (unsigned int)v7;
    v10 = 89LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v9);
  return v6;
}
