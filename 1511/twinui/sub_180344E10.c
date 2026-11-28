/*
 * XREFs of sub_180344E10 @ 0x180344E10
 * Callers:
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 */

_DWORD *__fastcall sub_180344E10(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = a1;
  v4 = sub_18030A118(a3);
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 88LL))(v4, &v12);
  v5 = *(_QWORD *)v4;
  LODWORD(v11) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(v5 + 128))(v4);
  v8 = sub_18004C034(v7, 1);
  sub_180398B44(v12, v8, v6, &v11);
  v9 = v11;
  *a2 = v11;
  a2[1] = v9;
  return a2;
}
