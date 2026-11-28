/*
 * XREFs of sub_180029AD4 @ 0x180029AD4
 * Callers:
 *     sub_1800042A0 @ 0x1800042A0 (sub_1800042A0.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029AD4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rsi
  int v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !dword_18075F278 )
  {
    if ( (int)sub_180128CF0(
                -2147483647,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)L"HoverSelectDesktops",
                a4,
                (__int64)&v16) >= 0 )
      dword_18075F278 = 2 - (v16 != 0);
    else
      dword_18075F278 = 1;
  }
  sub_1800B55AC(a1 + 32, a2);
  sub_180008134((__int64 *)(a1 + 40), a3);
  sub_1800D14D8(a1 + 48, a6);
  sub_1800D14D8(a1 + 56, a7);
  sub_1800B55AC(a1 + 112, a4);
  sub_1800B55AC(a1 + 128, a5);
  sub_1800CE5C0(a1 + 120, a8);
  sub_1800CF278(a1 + 144, a9);
  v14 = a10;
  if ( *(_QWORD *)(a1 + 152) != a10 )
  {
    if ( a10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a10 + 8LL))(a10);
    a10 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 152) = v14;
    sub_1800CA7D0(&a10);
  }
  return 0LL;
}
