/*
 * XREFs of sub_18000DE18 @ 0x18000DE18
 * Callers:
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000DE18(__int64 a1, HSTRING a2, _BYTE *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  const wchar_t *StringRawBuffer; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 length; // [rsp+30h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+38h] [rbp+10h] BYREF

  length = a1;
  *a3 = 0;
  if ( !a2 )
    return 0LL;
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v5 = WindowsDuplicateString(a2, &newString);
  v6 = v5;
  if ( v5 >= 0 )
  {
    LODWORD(length) = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(newString, (UINT32 *)&length);
    if ( StringRawBuffer )
    {
      if ( wcsstr(StringRawBuffer, L"StartMode=AppTransition") )
        *a3 = 1;
    }
    WindowsDeleteString(newString);
    return 0LL;
  }
  sub_1800E45D0(
    retaddr,
    356LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v5);
  WindowsDeleteString(newString);
  return v6;
}
