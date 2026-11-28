/*
 * XREFs of CreateHardLinkA @ 0x1800A1170
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateHardLinkW @ 0x180069AC0 (CreateHardLinkW.c)
 */

BOOL __stdcall CreateHardLinkA(
        LPCSTR lpFileName,
        LPCSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL result; // eax
  BOOL v6; // ebx
  const WCHAR *Buffer; // rdx
  BOOL HardLinkW; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString(&DestinationString, lpFileName);
  v6 = 0;
  if ( result )
  {
    if ( lpExistingFileName )
    {
      if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpExistingFileName) )
      {
LABEL_9:
        RtlFreeUnicodeString(&DestinationString);
        return v6;
      }
      Buffer = UnicodeString.Buffer;
    }
    else
    {
      Buffer = 0LL;
      UnicodeString.Buffer = 0LL;
    }
    HardLinkW = CreateHardLinkW(DestinationString.Buffer, Buffer, lpSecurityAttributes);
    if ( lpExistingFileName )
      RtlFreeUnicodeString(&UnicodeString);
    v6 = HardLinkW;
    goto LABEL_9;
  }
  return result;
}
