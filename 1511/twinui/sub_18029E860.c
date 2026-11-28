/*
 * XREFs of sub_18029E860 @ 0x18029E860
 * Callers:
 *     sub_18029B8B8 @ 0x18029B8B8 (sub_18029B8B8.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029D470 @ 0x18029D470 (sub_18029D470.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029E860(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // r8
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  if ( a1 )
    v4 = a1 + 16;
  else
    v4 = 0LL;
  v13 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.QuickConnect", 0x2Eu, 0x2Du);
  v15 = 0LL;
  sub_1800AD4D8(&v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v5 = sub_1800A26B4((HSTRING *)(a1 + 72), v4, a2, v15, v13);
  v6 = v5;
  v15 = 0LL;
  v13 = 0LL;
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 140) = 13;
    sub_1800B2868((__int64 *)(a1 + 56), a1);
    sub_18029D470();
    v13 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
    v10 = sub_1800A2634(a1 + 72, v13, v8, v9);
    v11 = v10;
    v13 = 0LL;
    if ( v10 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        529,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v10);
    return v11;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      520,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v5);
    return v6;
  }
}
