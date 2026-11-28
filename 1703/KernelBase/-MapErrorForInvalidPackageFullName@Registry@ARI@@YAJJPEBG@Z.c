/*
 * XREFs of ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180014970
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014060 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180014640 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014A20 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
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
