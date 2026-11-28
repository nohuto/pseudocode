/*
 * XREFs of sub_1801366D8 @ 0x1801366D8
 * Callers:
 *     sub_1801364BC @ 0x1801364BC (sub_1801364BC.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18013655C @ 0x18013655C (sub_18013655C.c)
 *     sub_180136674 @ 0x180136674 (sub_180136674.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048C4D8 @ 0x18048C4D8 (sub_18048C4D8.c)
 */

_QWORD *__fastcall sub_1801366D8(_QWORD *a1)
{
  __int64 v1; // rsi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = qword_18075FC18;
  *a1 = &off_180615410;
  a1[1] = off_1806153B0;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v4 = 0;
  *a1 = &off_1806153D0;
  a1[1] = off_1806153B0;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  if ( sub_180113F18(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayToReceiver", (const WCHAR *)L"AutoStart", &v4) == -2147024894 )
  {
    v4 = 0;
    sub_18013FA7C(-2147483647LL, L"Software\\Microsoft\\PlayToReceiver", L"AutoStart", 0LL);
  }
  if ( v4 )
    sub_18048C4D8(a1);
  sub_18013655C((__int64)a1);
  sub_180136674((__int64)a1);
  return a1;
}
