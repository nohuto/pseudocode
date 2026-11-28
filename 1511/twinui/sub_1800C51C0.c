/*
 * XREFs of sub_1800C51C0 @ 0x1800C51C0
 * Callers:
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 *     sub_1801483C0 @ 0x1801483C0 (sub_1801483C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C51C0(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v7 = a2;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v2 + 88LL))(v2, 0LL, &v7, 4LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 370LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v3);
  return v4;
}
