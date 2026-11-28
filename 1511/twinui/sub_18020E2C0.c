/*
 * XREFs of sub_18020E2C0 @ 0x18020E2C0
 * Callers:
 *     sub_180210858 @ 0x180210858 (sub_180210858.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_180228E88 @ 0x180228E88 (sub_180228E88.c)
 *     sub_1802B2750 @ 0x1802B2750 (sub_1802B2750.c)
 *     sub_1802EF290 @ 0x1802EF290 (sub_1802EF290.c)
 *     sub_18031E4E8 @ 0x18031E4E8 (sub_18031E4E8.c)
 *     sub_18036139C @ 0x18036139C (sub_18036139C.c)
 *     sub_180378C5C @ 0x180378C5C (sub_180378C5C.c)
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 *     sub_18041BEB8 @ 0x18041BEB8 (sub_18041BEB8.c)
 *     sub_180557938 @ 0x180557938 (sub_180557938.c)
 *     sub_180591720 @ 0x180591720 (sub_180591720.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020E2C0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  int v5; // esi
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v5 = (**a2)(a2, &stru_180612478, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &stru_1805F6738,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
