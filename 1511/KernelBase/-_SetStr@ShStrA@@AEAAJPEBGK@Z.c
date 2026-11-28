/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180004C38
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800A28D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800A2AF0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800A3040 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A31A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A3690 (UrlGetPartA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000E284 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005BFFC (-SetSize@ShStrA@@QEAAJK@Z.c)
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
