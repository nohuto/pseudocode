/*
 * XREFs of ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800BA7F0
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA82C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800BAA30 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::IsPublisherValid(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  int v4; // r8d

  result = 0LL;
  if ( this )
  {
    *(_DWORD *)a2 = 0;
    if ( *(_WORD *)this )
    {
      while ( *(_DWORD *)a2 < 0x2000u )
      {
        v4 = *(_DWORD *)a2 + 1;
        this = (ReservedForLocalUse *)((char *)this + 2);
        *(_DWORD *)a2 = v4;
        if ( !*(_WORD *)this )
        {
          if ( v4 )
            return 1LL;
          return result;
        }
      }
    }
  }
  return result;
}
