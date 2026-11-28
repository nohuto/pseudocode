/*
 * XREFs of GetCurrentPackageFamilyName @ 0x180020F90
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18007369C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800C7E00 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002046C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v2; // edi
  unsigned __int16 *v5; // rbp
  __int64 v6; // rcx
  UINT32 v7; // r15d
  __int64 v8; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v10; // r8

  v2 = 0;
  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)ARI::Globals::ppg + 6);
    v6 = (v5[22] >> 1) - 1;
    v7 = (v5[22] >> 1) + (v5[23] >> 1);
    if ( *packageFamilyNameLength < v7 )
    {
      v2 = 122;
    }
    else
    {
      v8 = v6;
      memcpy_0(packageFamilyName, (const void *)((unsigned __int64)(v5 + 28) & -(__int64)(v5[22] != 0)), 2 * v6);
      packageFamilyName[v8] = 95;
      PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 12));
      memcpy_0(&packageFamilyName[v8 + 1], PublisherId, v10);
    }
    *packageFamilyNameLength = v7;
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
