/*
 * XREFs of sub_18003E510 @ 0x18003E510
 * Callers:
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_180233A80 @ 0x180233A80 (sub_180233A80.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18003E510(__int64 a1, __int64 a2)
{
  bool v3; // si
  int v5; // eax
  __int64 v7; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0LL;
  sub_180008184(&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v10);
  if ( v5 < 0 )
  {
    v7 = 142LL;
LABEL_7:
    sub_180145174(retaddr, v7, "shell\\twinui\\common\\applicationviewhelpers.cpp", (unsigned int)v5);
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v10, &v9);
  if ( v5 < 0 )
  {
    v7 = 143LL;
    goto LABEL_7;
  }
  v3 = v9 != 0;
LABEL_4:
  sub_180008184(&v10);
  return v3;
}
