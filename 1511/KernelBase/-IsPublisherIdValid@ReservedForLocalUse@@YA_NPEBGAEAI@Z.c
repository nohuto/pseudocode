/*
 * XREFs of ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800310A8
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180030AB8 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA76C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::IsPublisherIdValid(wchar_t *this, const unsigned __int16 *a2, unsigned int *a3)
{
  wchar_t *v4; // rbx
  char v5; // si

  v4 = this;
  if ( !this )
    return 0;
  *(_DWORD *)a2 = 0;
  if ( *this )
  {
    v5 = 1;
    while ( *(_DWORD *)a2 < 0xDu && wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", *v4) )
    {
      ++*(_DWORD *)a2;
      if ( !*++v4 )
      {
        if ( *(_DWORD *)a2 != 13 )
          return 0;
        return v5;
      }
    }
    return 0;
  }
  return 0;
}
