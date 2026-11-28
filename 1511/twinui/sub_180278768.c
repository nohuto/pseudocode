/*
 * XREFs of sub_180278768 @ 0x180278768
 * Callers:
 *     sub_180275FA0 @ 0x180275FA0 (sub_180275FA0.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18012BD28 @ 0x18012BD28 (sub_18012BD28.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027999C @ 0x18027999C (sub_18027999C.c)
 *     sub_18059E7B8 @ 0x18059E7B8 (sub_18059E7B8.c)
 */

__int64 __fastcall sub_180278768(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        volatile signed __int32 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // ebx

  sub_180008134(a1 + 82, a3);
  sub_1800B55AC(a1 + 55, a6);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a6 + 80LL))(a6);
  sub_18012BD28(a1 + 57, v12);
  sub_1800B55AC(a1 + 54, a7);
  a1[73] = a2;
  sub_1800B2868(a1 + 83, a8);
  v13 = a1[57];
  sub_180008184(a1 + 16);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, a1 + 16);
  if ( v14 >= 0 )
  {
    v14 = sub_18007B850(a1, a4, a5, a6, a7);
    if ( v14 >= 0 )
    {
      v14 = sub_18027999C(a1, a4);
      if ( v14 >= 0 && (qword_18075F640 & 8) != 0 )
      {
        sub_1800E4BC4(RegHandle, &stru_1806592D0);
        sub_18059E7B8(a3);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065AA80);
      }
    }
  }
  return (unsigned int)v14;
}
