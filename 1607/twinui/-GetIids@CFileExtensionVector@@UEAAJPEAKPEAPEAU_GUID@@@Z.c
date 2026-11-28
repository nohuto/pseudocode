/*
 * XREFs of ?GetIids@CFileExtensionVector@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1805223E0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EBD20 (-GetIids@-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveSt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileExtensionVector::GetIids(CFileExtensionVector *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_98b9acc1_4b56_532e_ac73_03d5291cca90;
    v6[1] = GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
