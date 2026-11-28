/*
 * XREFs of sub_180143F90 @ 0x180143F90
 * Callers:
 *     sub_180143EB0 @ 0x180143EB0 (sub_180143EB0.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

__int64 __fastcall sub_180143F90(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ecx
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18075F258;
  if ( dword_18075F258 )
    return v4 == 1;
  if ( (int)sub_180128CF0(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FullScreen",
              (const WCHAR *)L"IsForcedCompatModeEnabled",
              a4,
              &v6) < 0 )
  {
    v4 = dword_18075F258;
    return v4 == 1;
  }
  if ( !v6 )
  {
    v4 = 2;
    dword_18075F258 = 2;
    return v4 == 1;
  }
  result = 1LL;
  dword_18075F258 = 1;
  return result;
}
