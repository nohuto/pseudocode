/*
 * XREFs of GetCurrentPackageFullName @ 0x1800340C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18003464C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v5; // rcx
  UINT32 v6; // edi
  const unsigned __int16 *FullName; // rax
  unsigned int v8; // r9d
  void *v9; // r10
  LONG result; // eax

  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  if ( !ARI::Globals::packageId )
    return 15700;
  v3 = *((_QWORD *)ARI::Globals::ppg + 6);
  v4 = *(unsigned __int16 *)(v3 + 54);
  v5 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v3 + 24);
  v6 = v4 >> 1;
  if ( *packageFullNameLength < v4 >> 1 )
  {
    *packageFullNameLength = v6;
    return 122;
  }
  else
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v5);
    memcpy_0(v9, FullName, v8);
    result = 0;
    *packageFullNameLength = v6;
  }
  return result;
}
