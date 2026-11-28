/*
 * XREFs of ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180052D08
 * Callers:
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180051D70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180052F90 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077360 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 */

__int64 __fastcall ARI::Registry::MapErrorForInvalidPackageFullName(
        ARI::Registry *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3)
{
  int v3; // eax

  if ( (_DWORD)this == 2 )
  {
    v3 = ARI::Internal::VerifyPackageFullName(a2, (const unsigned __int16 *)a2);
    LODWORD(this) = 1168;
    if ( v3 == 87 )
      LODWORD(this) = 87;
  }
  return (unsigned int)this;
}
