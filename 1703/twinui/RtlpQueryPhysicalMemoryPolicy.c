/*
 * XREFs of RtlpQueryPhysicalMemoryPolicy @ 0x180027A74
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800279B0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpQueryPhysicalMemoryPolicy(_RTL_PHYSICAL_MEMORY_INFO *MemInfo)
{
  RTL_PHYSICAL_MEMORY_POLICY v2; // eax
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF

  if ( RtlpUserPolicies.PhysicalMemoryPolicy )
  {
    MemInfo->Policy = RtlpUserPolicies.PhysicalMemoryPolicy;
  }
  else if ( RtlGetNtProductType(&NtProductType) && NtProductType == NtProductWinNt )
  {
    v2 = RtlPhysicalMemoryPolicyLow;
    if ( MEMORY[0x7FFE02E8] > 0x51400u )
      v2 = RtlPhysicalMemoryPolicyNormal;
    MemInfo->Policy = v2;
  }
  else
  {
    MemInfo->Policy = RtlPhysicalMemoryPolicyNormal;
  }
  return 0LL;
}
