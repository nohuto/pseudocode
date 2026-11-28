/*
 * XREFs of sub_1801FA77C @ 0x1801FA77C
 * Callers:
 *     sub_1801FF1C0 @ 0x1801FF1C0 (sub_1801FF1C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F6570 @ 0x1801F6570 (sub_1801F6570.c)
 *     sub_1801F7C40 @ 0x1801F7C40 (sub_1801F7C40.c)
 *     sub_1801F7CF8 @ 0x1801F7CF8 (sub_1801F7CF8.c)
 *     sub_1802005A4 @ 0x1802005A4 (sub_1802005A4.c)
 */

__int64 __fastcall sub_1801FA77C(__int64 *a1)
{
  const WCHAR *v1; // rax
  __int64 v3; // rcx
  int v4; // ebx
  const WCHAR *Reserved1; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  v1 = (const WCHAR *)a1[2];
  v8 = 0LL;
  Reserved1 = v1;
  LODWORD(v7) = 2;
  Reserved1 = (const WCHAR *)sub_1800AD470(&hstringHeader, &Reserved1)[1].Reserved.Reserved1;
  sub_180008184(&v8);
  v4 = sub_1801F7CF8(&v8, a1 + 6, (HSTRING *)&Reserved1, (int *)&v7);
  if ( v4 < 0 )
    goto LABEL_7;
  v7 = 0LL;
  sub_1800B0904(&v7);
  v4 = sub_1801F7C40(&v7, a1, a1 + 1);
  if ( v4 >= 0 )
  {
    Reserved1 = 0LL;
    v4 = sub_1801F6570(&v8, (__int64 *)&Reserved1);
    if ( v4 >= 0 )
      v4 = sub_1802005A4(v7, L"Windows.AppointmentsProvider.ShowTimeFrame", Reserved1);
    sub_180008184((__int64 *)&Reserved1);
  }
  sub_1800B0904(&v7);
  if ( v4 < 0 )
  {
LABEL_7:
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_180050F78(v3, &stru_18065B310, (const wchar_t *)L"Windows.AppointmentsProvider.ShowTimeFrame", v4);
  }
  sub_180008184(&v8);
  return 0LL;
}
