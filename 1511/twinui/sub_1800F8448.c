/*
 * XREFs of sub_1800F8448 @ 0x1800F8448
 * Callers:
 *     sub_18004D310 @ 0x18004D310 (sub_18004D310.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802B0C04 @ 0x1802B0C04 (sub_1802B0C04.c)
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802DF734 @ 0x1802DF734 (sub_1802DF734.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1802EE510 @ 0x1802EE510 (sub_1802EE510.c)
 *     sub_1802EE660 @ 0x1802EE660 (sub_1802EE660.c)
 *     sub_180300850 @ 0x180300850 (sub_180300850.c)
 *     sub_180300B30 @ 0x180300B30 (sub_180300B30.c)
 *     sub_180301030 @ 0x180301030 (sub_180301030.c)
 *     sub_180301190 @ 0x180301190 (sub_180301190.c)
 *     sub_1803047D0 @ 0x1803047D0 (sub_1803047D0.c)
 *     sub_18036B620 @ 0x18036B620 (sub_18036B620.c)
 *     sub_180371050 @ 0x180371050 (sub_180371050.c)
 *     sub_1803712F0 @ 0x1803712F0 (sub_1803712F0.c)
 *     sub_1803856E0 @ 0x1803856E0 (sub_1803856E0.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 *     sub_1804BF0B8 @ 0x1804BF0B8 (sub_1804BF0B8.c)
 *     sub_180547154 @ 0x180547154 (sub_180547154.c)
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 *     sub_180547690 @ 0x180547690 (sub_180547690.c)
 *     sub_18054BA88 @ 0x18054BA88 (sub_18054BA88.c)
 *     sub_18054DDC4 @ 0x18054DDC4 (sub_18054DDC4.c)
 *     sub_180550F5C @ 0x180550F5C (sub_180550F5C.c)
 *     sub_180551B18 @ 0x180551B18 (sub_180551B18.c)
 *     sub_180553904 @ 0x180553904 (sub_180553904.c)
 *     sub_180575B48 @ 0x180575B48 (sub_180575B48.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_180578CEC @ 0x180578CEC (sub_180578CEC.c)
 *     sub_180579690 @ 0x180579690 (sub_180579690.c)
 *     sub_18057975C @ 0x18057975C (sub_18057975C.c)
 *     sub_180579BF0 @ 0x180579BF0 (sub_180579BF0.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 *     sub_1805BBEDC @ 0x1805BBEDC (sub_1805BBEDC.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 *     sub_1805CB9B8 @ 0x1805CB9B8 (sub_1805CB9B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F8448(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // esi
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v8 = (**a2)(a2, &stru_180612478, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64))(*(_QWORD *)v10 + 80LL))(
           v10,
           a4,
           a5,
           a3,
           &stru_1805F6738,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
