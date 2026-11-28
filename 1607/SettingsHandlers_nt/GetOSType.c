/*
 * XREFs of GetOSType @ 0x180294B74
 * Callers:
 *     LoadMUIFileV @ 0x180295040 (LoadMUIFileV.c)
 *     LoadMUILibraryW @ 0x18029510C (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

__int64 GetOSType()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int16 v2; // cx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int16 v4; // [rsp+134h] [rbp-24h]

  result = (unsigned int)dword_1804589B8;
  if ( !dword_1804589B8 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
    {
      VersionInformation.dwOSVersionInfoSize = 276;
      GetVersionExW(&VersionInformation);
    }
    result = 0LL;
    dword_1804589B8 = 0;
    if ( VersionInformation.dwPlatformId != 1 )
    {
      if ( VersionInformation.dwPlatformId != 2 )
        return result;
      if ( VersionInformation.dwMajorVersion == 5 )
      {
        if ( VersionInformation.dwMinorVersion )
        {
          if ( VersionInformation.dwMinorVersion == 1 )
          {
            v1 = 8;
            v2 = 2;
          }
          else
          {
            if ( VersionInformation.dwMinorVersion != 2 )
            {
              result = 20LL;
LABEL_26:
              dword_1804589B8 = result;
              return result;
            }
            v1 = 16;
            v2 = 1;
          }
          if ( v4 >= v2 )
            LODWORD(result) = v1;
          result = (unsigned int)result | 4;
          goto LABEL_26;
        }
        result = 4LL;
        goto LABEL_26;
      }
      if ( VersionInformation.dwMajorVersion > 4 )
      {
        result = 32LL;
        goto LABEL_26;
      }
      result = 2LL;
      dword_1804589B8 = 2;
    }
    if ( VersionInformation.dwMajorVersion == 4
      && (!VersionInformation.dwMinorVersion
       || VersionInformation.dwMinorVersion == 10
       || VersionInformation.dwMinorVersion == 90) )
    {
      result = 1LL;
      dword_1804589B8 = 1;
    }
  }
  return result;
}
