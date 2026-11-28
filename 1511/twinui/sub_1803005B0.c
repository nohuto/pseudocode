/*
 * XREFs of sub_1803005B0 @ 0x1803005B0
 * Callers:
 *     sub_1803006C0 @ 0x1803006C0 (sub_1803006C0.c)
 *     sub_180300CE0 @ 0x180300CE0 (sub_180300CE0.c)
 *     sub_180300EB0 @ 0x180300EB0 (sub_180300EB0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803005B0(
        __int64 (__fastcall ****a1)(_QWORD, _QWORD, _QWORD),
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  int v10; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&a5);
  v10 = (**a1[1])(a1[1], a3, &a5);
  if ( v10 == -2147319765 )
  {
    sub_1800B27BC((volatile signed __int32 **)&a5);
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD), __int64, _QWORD, _QWORD **))(*a1)[4])(
            a1,
            a2,
            a3,
            &a5);
    if ( v10 < 0 )
      goto LABEL_6;
    v10 = ((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))*a1[1])[1](a1[1], a3, a5);
  }
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*a5)(a5, a4, v5);
LABEL_6:
  sub_1800B27BC((volatile signed __int32 **)&a5);
  return (unsigned int)v10;
}
