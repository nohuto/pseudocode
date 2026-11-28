/*
 * XREFs of sub_18001A5BC @ 0x18001A5BC
 * Callers:
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 * Callees:
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18001A5BC(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bl
  __int64 (__fastcall *v3)(_QWORD, int *); // rsi
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v2 = 0;
  v3 = *(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v3 == (char *)sub_180111B70 )
    v4 = sub_180111B70(v1, &v7);
  else
    v4 = v3(*(_QWORD *)(a1 + 104), &v7);
  if ( v4 >= 0 )
    return v7 == 1;
  sub_180145174(retaddr, 379LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v4);
  return v2;
}
