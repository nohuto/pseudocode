/*
 * XREFs of sub_18000EA60 @ 0x18000EA60
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_180045880 @ 0x180045880 (sub_180045880.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000EA60(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  HWND v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  sub_180045880(a1 + 576);
  if ( *(_BYTE *)(a1 + 560) )
  {
    *(_BYTE *)(a1 + 560) = 0;
    v6 = (HWND)sub_18011E1C8(*(_QWORD *)(a1 + 240));
    EnableWindow(v6, 1);
    v7 = sub_1800AD470(&hstringHeader);
    v8 = sub_18000F2E8(a1 + 208, *(_QWORD *)(v7 + 24), 0LL);
    v9 = v8;
    v11 = 0LL;
    if ( v8 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        734LL,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v8);
      return v9;
    }
  }
  else
  {
    v2 = sub_18011E080(a1 + 480);
    if ( v2 < 0 )
      sub_180145174(
        retaddr,
        738LL,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v2);
  }
  sub_1800A2BBC(a1 + 208, 0, 0, 0, 0LL);
  v3 = sub_180043884(a1 + 32, a1 - 96);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 743LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v3);
  return v4;
}
