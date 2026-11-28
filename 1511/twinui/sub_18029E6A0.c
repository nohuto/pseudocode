/*
 * XREFs of sub_18029E6A0 @ 0x18029E6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

__int64 __fastcall sub_18029E6A0(__int64 a1, __int64 a2)
{
  HWND v3; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32));
  if ( (unsigned int)sub_1800AE9EC(*(HSTRING *)(a1 + 320), 0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 320), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
      sub_18022C430(
        (int)retaddr,
        618,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v5);
  }
  return 0LL;
}
