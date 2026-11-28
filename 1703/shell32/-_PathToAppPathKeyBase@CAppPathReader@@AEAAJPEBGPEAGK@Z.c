/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x1800991E0
 * Callers:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180099324 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rax
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned __int16 *i; // rax
  unsigned int v9; // r9d
  unsigned __int16 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char *v13; // r8
  unsigned __int16 v14; // dx

  FileNameW = PathFindFileNameW(this[4]);
  result = StringCchPrintfW(a3, 314LL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", FileNameW);
  v6 = result;
  if ( (int)result >= 0 )
  {
    if ( *PathFindExtensionW(a3) )
    {
      return v6;
    }
    else
    {
      v7 = 314LL;
      for ( i = a3; *i; ++i )
      {
        if ( !--v7 )
          return (unsigned int)-2147024809;
      }
      v9 = 0;
      v10 = &a3[314 - v7];
      v11 = v7;
      v12 = 2147483646LL;
      v13 = (char *)((char *)L".exe" - (char *)v10);
      while ( v12 )
      {
        v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        if ( !--v11 )
        {
          --v10;
          v9 = -2147024774;
          break;
        }
      }
      *v10 = 0;
      return v9;
    }
  }
  return result;
}
