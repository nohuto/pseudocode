/*
 * XREFs of ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800442B0
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid(wchar_t *this, const unsigned __int16 *a2, unsigned int *a3)
{
  wchar_t *v4; // rbx

  v4 = this;
  if ( this )
  {
    *(_DWORD *)a2 = 0;
    if ( !*this )
      return *(_DWORD *)a2 == 13;
    while ( *(_DWORD *)a2 < 0xDu && wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", *v4) )
    {
      ++*(_DWORD *)a2;
      if ( !*++v4 )
        return *(_DWORD *)a2 == 13;
    }
  }
  return 0;
}
