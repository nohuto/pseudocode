/*
 * XREFs of sub_1802A25C0 @ 0x1802A25C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_1802A2958 @ 0x1802A2958 (sub_1802A2958.c)
 */

__int64 __fastcall sub_1802A25C0(__int64 a1, __int64 a2)
{
  HWND v3; // rdi
  int v4; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v6; // r9
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32));
  v4 = sub_1802A2958(a1 - 88);
  if ( v4 < 0 )
    sub_180145174(
      (int)retaddr,
      773,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
  if ( (unsigned int)sub_1800AE9EC(*(HSTRING *)(a1 + 240), 0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 240), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
      sub_18022C430(
        (int)retaddr,
        777,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6);
  }
  v7 = sub_1800A2BBC(a1 + 16, 0, 0, 0, 0LL);
  if ( v7 < 0 )
    sub_180145174(
      (int)retaddr,
      780,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v7);
  return 0LL;
}
