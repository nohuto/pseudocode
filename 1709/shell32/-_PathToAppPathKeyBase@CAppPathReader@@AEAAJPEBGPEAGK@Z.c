/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x1800C8304
 * Callers:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800C8404 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8480 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C85BC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rax
  signed int v5; // edi
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int16 v13; // r8

  FileNameW = PathFindFileNameW(this[4]);
  v5 = StringCchPrintfW(a3, 314LL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", FileNameW);
  if ( v5 >= 0 && !*PathFindExtensionW(a3) )
  {
    v6 = 314LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    v8 = v6 ? 314 - v6 : 0LL;
    if ( v6 )
    {
      v9 = &a3[v8];
      v5 = 0;
      v10 = 314 - v8;
      if ( 314 == v8 )
        goto LABEL_18;
      v11 = 2147483646LL;
      v12 = (char *)((char *)L".exe" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
      if ( !v10 )
      {
LABEL_18:
        --v9;
        v5 = -2147024774;
      }
      *v9 = 0;
    }
  }
  return (unsigned int)v5;
}
