/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005D44
 * Callers:
 *     UrlHashW @ 0x1800019B0 (UrlHashW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B5240 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800B5460 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800B59A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B5B00 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B6010 (UrlGetPartA.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006A44C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrA::_SetStr(ShStrA *this, LPCWCH lpWideCharStr)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  signed int LastError; // eax

  v4 = 1;
  if ( lpWideCharStr && *lpWideCharStr )
  {
    v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
    if ( v5 )
    {
      v4 = ShStrA::SetSize(this, v5 + 1);
      if ( v4 >= 0 )
      {
        v6 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, *((LPSTR *)this + 9), *((_DWORD *)this + 20), 0LL, 0LL);
        if ( v6 )
        {
          v7 = *((_DWORD *)this + 20);
          if ( v6 >= v7 )
            v6 = v7 - 1;
          *(_BYTE *)(v6 + *((_QWORD *)this + 9)) = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v4;
}
