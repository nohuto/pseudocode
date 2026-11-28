/*
 * XREFs of sub_1802B03D8 @ 0x1802B03D8
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

_BOOL8 __fastcall sub_1802B03D8(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ecx
  _BOOL8 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_1807619B0;
  if ( !dword_1807619B0 )
  {
    v6 = 0;
    sub_180128CF0(
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote",
      (const WCHAR *)L"PenClickInkInvocation",
      a4,
      &v6);
    if ( v6 )
    {
      result = 1LL;
      dword_1807619B0 = 1;
      return result;
    }
    v4 = 2;
    dword_1807619B0 = 2;
  }
  return v4 == 1;
}
