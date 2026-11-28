/*
 * XREFs of sub_1800A2958 @ 0x1800A2958
 * Callers:
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 *     sub_1800AC950 @ 0x1800AC950 (sub_1800AC950.c)
 *     sub_1801093F0 @ 0x1801093F0 (sub_1801093F0.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     sub_1802A1EF0 @ 0x1802A1EF0 (sub_1802A1EF0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A2958(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 32) )
    return 0LL;
  RmActivityImportanceInitialize(&v8);
  v2 = *(_QWORD *)(a1 + 32);
  LOWORD(v8) = v8 | 0x101;
  HIBYTE(v8) = -16;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 1152LL;
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 96LL))(*(_QWORD *)(a1 + 32), 1LL);
    v4 = v3;
    if ( v3 >= 0 )
      return 0LL;
    v6 = 1153LL;
  }
  sub_1800E45D0(retaddr, v6, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v3);
  return v4;
}
