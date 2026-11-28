/*
 * XREFs of SetCurrentDirectoryA @ 0x1800834D0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
{
  BOOL v1; // ebx
  int v3; // eax
  _UNICODE_STRING name; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( lpPathName )
  {
    if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName) )
    {
      v3 = RtlSetCurrentDirectory_U(&name);
      if ( v3 >= 0 )
      {
LABEL_4:
        v1 = 1;
LABEL_5:
        RtlFreeUnicodeString(&name);
        return v1;
      }
      if ( name.Length <= 2u || *name.Buffer != 34 )
      {
LABEL_12:
        BaseSetLastNTError(v3);
        goto LABEL_5;
      }
      RtlFreeUnicodeString(&name);
      if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName + 1) )
      {
        v3 = RtlSetCurrentDirectory_U(&name);
        if ( v3 >= 0 )
          goto LABEL_4;
        goto LABEL_12;
      }
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
  }
  return 0;
}
