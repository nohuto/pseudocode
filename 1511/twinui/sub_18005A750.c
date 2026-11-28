/*
 * XREFs of sub_18005A750 @ 0x18005A750
 * Callers:
 *     sub_1800598D8 @ 0x1800598D8 (sub_1800598D8.c)
 * Callees:
 *     sub_18004C56C @ 0x18004C56C (sub_18004C56C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_18005A750(__int64 a1, __int64 a2, HSTRING a3)
{
  HKEY *phkResult; // rdi
  PCWSTR StringRawBuffer; // rax
  int v5; // ebx
  LSTATUS Key; // eax
  LPCWSTR lpSubKey[5]; // [rsp+50h] [rbp-28h] BYREF

  phkResult = (HKEY *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    memset(lpSubKey, 0, 24);
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v5 = sub_18004C56C(
           lpSubKey,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
           StringRawBuffer);
    if ( v5 >= 0 )
    {
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
      v5 = Key;
      if ( Key > 0 )
        v5 = (unsigned __int16)Key | 0x80070000;
    }
    sub_1800C57DC(lpSubKey);
  }
  return (unsigned int)v5;
}
