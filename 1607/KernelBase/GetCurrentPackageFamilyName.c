/*
 * XREFs of GetCurrentPackageFamilyName @ 0x18000D7B0
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18000B4D4 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800B5FC8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18000DFC8 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  const void *v4; // rdx
  unsigned __int16 *v5; // rsi
  __int64 v6; // rax
  UINT32 v7; // r15d
  __int64 v8; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v10; // r8
  LONG result; // eax

  v4 = 0LL;
  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  if ( !ARI::Globals::packageId )
    return 15700;
  v5 = (unsigned __int16 *)*((_QWORD *)ARI::Globals::ppg + 6);
  v6 = (v5[22] >> 1) - 1;
  v7 = (v5[22] >> 1) + (v5[23] >> 1);
  if ( *packageFamilyNameLength < v7 )
  {
    *packageFamilyNameLength = v7;
    return 122;
  }
  else
  {
    if ( v5[22] )
      v4 = v5 + 28;
    v8 = v6;
    memcpy_0(packageFamilyName, v4, 2 * v6);
    packageFamilyName[v8] = 95;
    PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 12));
    memcpy_0(&packageFamilyName[v8 + 1], PublisherId, v10);
    result = 0;
    *packageFamilyNameLength = v7;
  }
  return result;
}
