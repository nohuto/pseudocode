/*
 * XREFs of sub_180399BAC @ 0x180399BAC
 * Callers:
 *     sub_180399CD4 @ 0x180399CD4 (sub_180399CD4.c)
 *     sub_180399D78 @ 0x180399D78 (sub_180399D78.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 */

_DWORD *__fastcall sub_180399BAC(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = sub_18030A118(*(_QWORD *)(a1 + 40));
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 88LL))(v3, &v11);
  v4 = *(_QWORD *)v3;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64))(v4 + 128))(v3);
  v7 = sub_18004C034(v6, 1);
  sub_180398B44(v11, v7, v5, &v10);
  v8 = v10;
  *a2 = v10;
  a2[1] = v8;
  return a2;
}
