/*
 * XREFs of sub_18010B760 @ 0x18010B760
 * Callers:
 *     sub_1801427B0 @ 0x1801427B0 (sub_1801427B0.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18010B760(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // r9d
  int v11; // edx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  sub_1800B2868((__int64 *)(a1 + 272), a1);
  if ( a1 )
    v4 = a1 + 8;
  else
    v4 = 0LL;
  v13 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Test", 0x26u, 0x25u);
  v15 = 0LL;
  sub_1800AD4D8(&v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v5 = a1 + 72;
  v6 = sub_1800A26B4((HSTRING *)(a1 + 72), v4, a2, v15, v13);
  v7 = v6;
  v15 = 0LL;
  v13 = 0LL;
  if ( v6 < 0 )
  {
    v11 = 49;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp", v6);
    return v7;
  }
  v13 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
  v6 = sub_1800A2634(v5, v13, v8, v9);
  v7 = v6;
  v13 = 0LL;
  if ( v6 < 0 )
  {
    v11 = 50;
    goto LABEL_9;
  }
  return v7;
}
