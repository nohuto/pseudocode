/*
 * XREFs of ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1804CD2AC
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x1804CCA00 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall LocaleNameToLCIDWithFallback(const unsigned __int16 *a1)
{
  LCID v1; // ebx
  HSTRING_HEADER *v2; // rax
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v6; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v7; // [rsp+30h] [rbp-38h] BYREF

  v6 = a1;
  v1 = LocaleNameToLCID(a1, 0);
  if ( !v1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6);
    if ( (int)Bcp47GetNlsForm(v2[1].Reserved.Reserved1, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v1 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    WindowsDeleteString(string);
    if ( !v1 )
      return 127;
  }
  if ( v1 == 4096 )
    return 127;
  return v1;
}
