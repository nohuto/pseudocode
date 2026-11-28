/*
 * XREFs of ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800D2888
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D28B8 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherValid(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  if ( !this )
    return 0;
  *(_DWORD *)a2 = 0;
  while ( *(_WORD *)this )
  {
    if ( *(_DWORD *)a2 >= 0x2000u )
      return 0;
    ++*(_DWORD *)a2;
    this = (ReservedForLocalUse *)((char *)this + 2);
  }
  return *(_DWORD *)a2 != 0;
}
