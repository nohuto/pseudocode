/*
 * XREFs of ?ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEBGAEAPEAG@Z @ 0x1801B1194
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1801B1050 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestConfig::ReadRegistryString(
        PublisherManifestConfig *this,
        HKEY a2,
        const WCHAR *a3,
        HLOCAL *a4)
{
  LSTATUS v7; // eax
  unsigned __int32 LastError; // ebx
  BYTE *lpData; // rdi
  DWORD v11; // eax
  unsigned __int16 *v12; // rax
  DWORD Type[10]; // [rsp+30h] [rbp-28h] BYREF
  DWORD uBytes; // [rsp+60h] [rbp+8h] BYREF
  int uBytes_4; // [rsp+64h] [rbp+Ch]

  uBytes_4 = HIDWORD(this);
  uBytes = 0;
  v7 = RegQueryValueExW(a2, a3, 0LL, Type, 0LL, &uBytes);
  LastError = v7;
  if ( v7 == 2 )
  {
    *a4 = 0LL;
    return 0LL;
  }
  else
  {
    if ( !v7 )
    {
      lpData = (BYTE *)LocalAlloc(0, uBytes);
      if ( lpData )
      {
        LastError = RegQueryValueExW(a2, a3, 0LL, Type, lpData, &uBytes);
        if ( !LastError )
        {
          if ( Type[0] == 2 )
          {
            v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
            uBytes = v11;
            if ( v11 )
            {
              v12 = (unsigned __int16 *)LocalAlloc(0, 2LL * v11);
              *a4 = v12;
              if ( v12 )
              {
                uBytes = ExpandEnvironmentStringsW((LPCWSTR)lpData, (LPWSTR)v12, uBytes);
                if ( !uBytes )
                {
                  LastError = GetLastError();
                  LocalFree(*a4);
                  *a4 = 0LL;
                }
              }
              else
              {
                LastError = 14;
              }
            }
            else
            {
              LastError = GetLastError();
            }
          }
          else if ( Type[0] == 1 )
          {
            *a4 = lpData;
            lpData = 0LL;
          }
          else
          {
            LastError = 13;
          }
        }
        if ( lpData )
          LocalFree(lpData);
      }
      else
      {
        return 14;
      }
    }
    return LastError;
  }
}
