/*
 * XREFs of ?FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x18007645C
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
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
  const wchar_t *v7; // rcx
  unsigned int v8; // edx
  char *v9; // r9
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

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
        v11 = v6 - 2;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 2;
            if ( v13 )
            {
              if ( v13 != 65521 )
                return 0;
              v7 = L"unknown";
            }
            else
            {
              v7 = L"x86a64";
            }
          }
          else
          {
            v7 = L"arm64";
          }
        }
        else
        {
          v7 = L"neutral";
        }
      }
      else
      {
        v7 = L"x64";
      }
    }
    else
    {
      v7 = L"arm";
    }
  }
  else
  {
    v7 = L"x86";
  }
  v8 = 0;
  if ( a2 >= 7 )
    a2 = 7;
  if ( !*v7 )
  {
LABEL_12:
    *a3 = v8;
    return 1;
  }
  v9 = (char *)(a4 - (char *)v7);
  while ( v8 < a2 )
  {
    ++v8;
    *(const wchar_t *)((char *)v7 + (_QWORD)v9) = *v7;
    if ( !*++v7 )
      goto LABEL_12;
  }
  return 0;
}
