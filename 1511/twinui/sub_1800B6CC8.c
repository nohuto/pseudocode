/*
 * XREFs of sub_1800B6CC8 @ 0x1800B6CC8
 * Callers:
 *     sub_1800B6B20 @ 0x1800B6B20 (sub_1800B6B20.c)
 *     sub_18025F0C0 @ 0x18025F0C0 (sub_18025F0C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B6CC8(HSTRING string, HSTRING *a2, __int64 a3)
{
  unsigned __int32 v5; // edi
  const wchar_t *StringRawBuffer; // rax
  size_t v7; // r14
  HRESULT v8; // eax
  HSTRING v9; // rax
  HSTRING stringa; // [rsp+58h] [rbp+38h] BYREF
  __int64 length; // [rsp+60h] [rbp+40h] BYREF
  HSTRING v13; // [rsp+68h] [rbp+48h]

  length = a3;
  if ( a2 )
    *a2 = 0LL;
  v5 = 0;
  stringa = 0LL;
  v13 = 0LL;
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, (UINT32 *)&length);
  v7 = wcscspn(StringRawBuffer, asc_1805F0A30);
  if ( a2 )
  {
    if ( v7 < (unsigned int)length )
    {
      WindowsDeleteString(stringa);
      stringa = 0LL;
      v8 = WindowsSubstringWithSpecifiedLength(string, 0, v7, &stringa);
    }
    else
    {
      WindowsDeleteString(stringa);
      stringa = 0LL;
      v8 = WindowsDuplicateString(string, &stringa);
    }
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = stringa;
      stringa = 0LL;
      *a2 = v9;
    }
  }
  WindowsDeleteString(v13);
  v13 = 0LL;
  WindowsDeleteString(stringa);
  return v5;
}
