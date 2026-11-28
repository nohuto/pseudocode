/*
 * XREFs of ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180036888
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180003110 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000697C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180036064 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800BAD78 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 */

int __fastcall Common::SidHelper::ConvertSidToString(PSID Sid, struct Common::StringBuffer *this)
{
  NTSTATUS v3; // eax
  int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !Sid || !this )
    return -2147024809;
  v3 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  v4 = Common::StringBuffer::SetValue(this, UnicodeString.Buffer, UnicodeString.Length >> 1);
  RtlFreeUnicodeString(&UnicodeString);
  return v4;
}
