/*
 * XREFs of sub_1800DAAC0 @ 0x1800DAAC0
 * Callers:
 *     sub_18001B150 @ 0x18001B150 (sub_18001B150.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_DWORD *__fastcall sub_1800DAAC0(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 104LL))(*(_QWORD *)(a1 + 32), a2);
  if ( v3 < 0 )
    sub_180145174(retaddr, 96LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", (unsigned int)v3);
  return a2;
}
