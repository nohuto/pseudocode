/*
 * XREFs of sub_18004572C @ 0x18004572C
 * Callers:
 *     sub_180045800 @ 0x180045800 (sub_180045800.c)
 *     sub_180296EB0 @ 0x180296EB0 (sub_180296EB0.c)
 * Callees:
 *     sub_1800456B0 @ 0x1800456B0 (sub_1800456B0.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_1801098B0 @ 0x1801098B0 (sub_1801098B0.c)
 *     sub_1801098E0 @ 0x1801098E0 (sub_1801098E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004572C(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 320);
  if ( !v2 )
  {
    v3 = sub_1801095C0(a1, 2LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v8 = sub_1800456B0(a1);
      if ( v8 < 0 )
        sub_180145174(
          retaddr,
          753LL,
          "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (unsigned int)v8);
      return 0LL;
    }
    v9 = 752LL;
LABEL_11:
    sub_1800E45D0(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v3);
    return v4;
  }
  if ( (unsigned int)(v2 - 2) > 1 )
  {
    v3 = sub_1801098E0(a1);
    v4 = v3;
    if ( v3 < 0 )
    {
      v9 = 764LL;
      goto LABEL_11;
    }
  }
  v11 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.ActionCenter fullscreen");
  v3 = sub_1800A2608(a1 + 104, v11);
  v4 = v3;
  v11 = 0LL;
  if ( v3 < 0 )
  {
    v9 = 769LL;
    goto LABEL_11;
  }
  v5 = sub_1801098B0(a1);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    770LL,
    "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (unsigned int)v5);
  return v6;
}
