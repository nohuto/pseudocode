/*
 * XREFs of sub_1803FDDBC @ 0x1803FDDBC
 * Callers:
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FEC80 @ 0x1803FEC80 (sub_1803FEC80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9718 @ 0x1803F9718 (sub_1803F9718.c)
 *     sub_1803FDD34 @ 0x1803FDD34 (sub_1803FDD34.c)
 */

__int64 __fastcall sub_1803FDDBC(__int64 *a1)
{
  __int64 result; // rax
  _QWORD *v2; // rbp
  _QWORD *v3; // rsi
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  v2 = *(_QWORD **)(*a1 + 48);
  v3 = &v2[2 * *(_QWORD *)(*a1 + 56)];
  while ( v2 != v3 )
  {
    sub_1803FDD34(v4, v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4[0] + 80LL))(v4[0]);
    result = sub_1803F9718(v4);
    v2 += 2;
  }
  return result;
}
