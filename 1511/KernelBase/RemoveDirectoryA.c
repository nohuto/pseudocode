/*
 * XREFs of RemoveDirectoryA @ 0x1800C57A0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     RemoveDirectoryW @ 0x18006B450 (RemoveDirectoryW.c)
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
{
  BOOL result; // eax
  BOOL v2; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpPathName);
  if ( result )
  {
    v2 = RemoveDirectoryW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v2;
  }
  return result;
}
