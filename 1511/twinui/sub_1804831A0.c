/*
 * XREFs of sub_1804831A0 @ 0x1804831A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 */

__int64 __fastcall sub_1804831A0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 1416);
  v2 = (__int64 *)(a1 + 672);
  sub_180008184((__int64 *)(a1 + 672));
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 104LL))(v1, v2);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 2045;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    return v6;
  }
  v4 = sub_180455FD4(v5, *v2, (ULONG *)(a1 + 1496), (ULONG *)(a1 + 1500));
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 2049;
    goto LABEL_3;
  }
  return 0LL;
}
