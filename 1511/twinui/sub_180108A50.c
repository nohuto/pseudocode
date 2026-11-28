/*
 * XREFs of sub_180108A50 @ 0x180108A50
 * Callers:
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_180108BB4 @ 0x180108BB4 (sub_180108BB4.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18011E0B0 @ 0x18011E0B0 (sub_18011E0B0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

__int64 __fastcall sub_180108A50(__int64 a1, __int64 a2)
{
  HWND v4; // rdi
  int v5; // eax
  const WCHAR *StringRawBuffer; // rax
  BOOL v7; // edi
  LANGID ThreadUILanguage; // ax
  bool v9; // al
  unsigned int v10; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = (HWND)sub_18011E1C8(*(_QWORD *)(a2 + 32));
  v5 = sub_180108BB4(a1 - 88, *(unsigned int *)(a1 + 232));
  if ( v5 < 0 )
    sub_180145174(
      retaddr,
      1381LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v5);
  if ( (unsigned int)sub_1800AE9EC(*(HSTRING *)(a1 + 328), 0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 328), 0LL);
    if ( !SetWindowTextW(v4, StringRawBuffer) )
      sub_18022C430(retaddr, 1385LL, "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp");
  }
  if ( *(_DWORD *)(a1 + 232) )
  {
    v11 = sub_1800A2BBC(a1 + 16, 0, 0, 0, 0LL);
    if ( v11 >= 0 )
      goto LABEL_13;
    v14 = 1404LL;
    goto LABEL_20;
  }
  v16 = 0;
  v7 = (int)sub_180113F18(
              -2147483647LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"EnableTransparency",
              &v16) < 0
    || v16;
  ThreadUILanguage = GetThreadUILanguage();
  v9 = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
  v10 = !v7;
  if ( v7 )
    v10 = 3;
  v11 = sub_1800A2BBC(a1 + 16, v9 ? 4 : 1, v10, 0, 0LL);
  if ( v11 < 0 )
  {
    v14 = 1400LL;
LABEL_20:
    sub_180145174(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v11);
  }
LABEL_13:
  v12 = sub_18011E0B0(a1 + 240, *(_QWORD *)(a2 + 32), 2097194LL);
  if ( v12 < 0 )
    sub_180145174(
      retaddr,
      1407LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v12);
  return 0LL;
}
