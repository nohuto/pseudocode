/*
 * XREFs of ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180033740
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x180033820 (OpenPackageInfoByFullNameForUser.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180038DB0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18002D750 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18002D8CC (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x1800330E8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 */

int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
        ARI::DependencyMiniRepository *this,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int16 *v8; // rdx
  int result; // eax
  PCWSTR SourceString; // [rsp+20h] [rbp-18h] BYREF
  ARI::DependencyMiniRepository *v11; // [rsp+58h] [rbp+20h] BYREF

  v6 = Common::Security::NtSidToString(this, (PWCH *)&SourceString, (unsigned __int16 **)&v11, (unsigned int *)a4);
  if ( v6 < 0 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v6);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)(unsigned int)v11,
           (__int64)SourceString,
           a2,
           a3);
    Common::Security::NtFreeUserSidString(SourceString, v8);
    return v7;
  }
  return result;
}
