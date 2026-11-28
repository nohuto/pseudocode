/*
 * XREFs of sub_1800F5170 @ 0x1800F5170
 * Callers:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 * Callees:
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5170(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // eax
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rbx
  int v6; // eax
  __int64 result; // rax
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  sub_180113F18(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &v9);
  if ( v9 || (v3 = SHCORE_190(&unk_180608868), byte_18075FF30 = 0, v3) )
    byte_18075FF30 = 1;
  sub_180113F18(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &v9);
  if ( v9 || (v4 = SHCORE_190(&unk_180608878), byte_18075FF28 = 0, v4) )
    byte_18075FF28 = 1;
  if ( (unsigned int)sub_180134EF4() )
  {
    byte_18075F244 = 1;
  }
  else
  {
    byte_18075F244 = 0;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 32LL);
    if ( (char *)v5 == (char *)sub_1801052B0 )
      v6 = sub_1801052B0(a2, 2LL, &v10);
    else
      v6 = v5(a2, 2LL, &v10);
    if ( v6 >= 0 && !v10 && (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, v8) >= 0 )
      byte_18075F244 = v8[0] == 0;
  }
  result = sub_180134EF4();
  byte_18075FF30 = 1;
  byte_18075F245 = (_DWORD)result != 0;
  byte_18075FF28 = 1;
  return result;
}
