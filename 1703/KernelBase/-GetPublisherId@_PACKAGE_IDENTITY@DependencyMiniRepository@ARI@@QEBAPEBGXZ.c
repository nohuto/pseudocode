/*
 * XREFs of ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002046C
 * Callers:
 *     GetPackageProperty @ 0x1800074C0 (GetPackageProperty.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x1800200B0 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800201FC (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     GetCurrentPackageFamilyName @ 0x180020F90 (GetCurrentPackageFamilyName.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_WORD *)this + 11) )
    return (const unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 10) + 32);
  else
    return 0LL;
}
