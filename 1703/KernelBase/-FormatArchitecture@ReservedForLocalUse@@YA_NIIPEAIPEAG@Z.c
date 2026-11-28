/*
 * XREFs of ?FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x18006DE18
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::FormatArchitecture(
        ReservedForLocalUse *this,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  const wchar_t *v8; // rcx
  unsigned int v9; // edx
  char *v10; // r9

  if ( (unsigned int)this > 0xFFFF )
    return 0;
  if ( (_DWORD)this )
  {
    v5 = (_DWORD)this - 5;
    if ( v5 )
    {
      v6 = v5 - 4;
      if ( v6 )
      {
        v7 = v6 - 2;
        if ( v7 )
        {
          if ( v7 != 1 )
            return 0;
          v8 = L"arm64";
        }
        else
        {
          v8 = L"neutral";
        }
      }
      else
      {
        v8 = L"x64";
      }
    }
    else
    {
      v8 = L"arm";
    }
  }
  else
  {
    v8 = L"x86";
  }
  v9 = 0;
  if ( a2 >= 7 )
    a2 = 7;
  if ( !*v8 )
  {
LABEL_13:
    *a3 = v9;
    return 1;
  }
  v10 = (char *)(a4 - (char *)v8);
  while ( v9 < a2 )
  {
    ++v9;
    *(const wchar_t *)((char *)v8 + (_QWORD)v10) = *v8;
    if ( !*++v8 )
      goto LABEL_13;
  }
  return 0;
}
