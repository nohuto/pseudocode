/*
 * XREFs of ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18002D8CC
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18002D86C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180033740 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::Security::NtFreeUserSidString(PCWSTR SourceString, unsigned __int16 *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    RtlFreeUnicodeString(&DestinationString);
  }
}
