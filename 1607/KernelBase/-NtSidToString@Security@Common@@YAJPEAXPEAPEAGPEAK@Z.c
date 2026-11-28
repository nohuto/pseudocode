/*
 * XREFs of ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F91C
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000D130 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000DFE4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F8A4 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F8A4 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 */

NTSTATUS __fastcall Common::Security::NtSidToString(PSID Sid, PWCH *a2, unsigned __int16 **a3, unsigned int *a4)
{
  NTSTATUS result; // eax
  _UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !Sid )
    return Common::Security::NtGetUserSidString(0LL, a2, a3, a4);
  v7.Length = 0;
  *(_QWORD *)&v7.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v7.Buffer + 2) = 0;
  HIWORD(v7.Buffer) = 0;
  result = RtlConvertSidToUnicodeString(&v7, Sid, 1u);
  if ( result >= 0 )
  {
    *a2 = v7.Buffer;
    if ( a3 )
      *(_DWORD *)a3 = v7.Length >> 1;
  }
  return result;
}
