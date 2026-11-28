/*
 * XREFs of sub_1804785A0 @ 0x1804785A0
 * Callers:
 *     sub_18016BBD0 @ 0x18016BBD0 (sub_18016BBD0.c)
 *     sub_18016BBE0 @ 0x18016BBE0 (sub_18016BBE0.c)
 *     sub_18016BBF0 @ 0x18016BBF0 (sub_18016BBF0.c)
 *     sub_18016BC00 @ 0x18016BC00 (sub_18016BC00.c)
 *     sub_18016BC10 @ 0x18016BC10 (sub_18016BC10.c)
 *     sub_18016BC20 @ 0x18016BC20 (sub_18016BC20.c)
 *     sub_18016BC30 @ 0x18016BC30 (sub_18016BC30.c)
 *     sub_18016BC40 @ 0x18016BC40 (sub_18016BC40.c)
 *     sub_18016BC50 @ 0x18016BC50 (sub_18016BC50.c)
 *     sub_18016BC60 @ 0x18016BC60 (sub_18016BC60.c)
 *     sub_18016BC70 @ 0x18016BC70 (sub_18016BC70.c)
 *     sub_18016BC80 @ 0x18016BC80 (sub_18016BC80.c)
 *     sub_18016BC90 @ 0x18016BC90 (sub_18016BC90.c)
 *     sub_18016BCA0 @ 0x18016BCA0 (sub_18016BCA0.c)
 *     sub_18016BCB0 @ 0x18016BCB0 (sub_18016BCB0.c)
 *     sub_18016BCC0 @ 0x18016BCC0 (sub_18016BCC0.c)
 *     sub_18016BCD0 @ 0x18016BCD0 (sub_18016BCD0.c)
 *     sub_18016BCE0 @ 0x18016BCE0 (sub_18016BCE0.c)
 *     sub_18016BCF0 @ 0x18016BCF0 (sub_18016BCF0.c)
 *     sub_18016BD00 @ 0x18016BD00 (sub_18016BD00.c)
 *     sub_18016BD10 @ 0x18016BD10 (sub_18016BD10.c)
 *     sub_18016BD20 @ 0x18016BD20 (sub_18016BD20.c)
 *     sub_18016BD30 @ 0x18016BD30 (sub_18016BD30.c)
 *     sub_18016BD40 @ 0x18016BD40 (sub_18016BD40.c)
 *     sub_18016BD50 @ 0x18016BD50 (sub_18016BD50.c)
 *     sub_18016BD60 @ 0x18016BD60 (sub_18016BD60.c)
 *     sub_18016BD70 @ 0x18016BD70 (sub_18016BD70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047810C @ 0x18047810C (sub_18047810C.c)
 */

__int64 __fastcall sub_1804785A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_18047810C(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
