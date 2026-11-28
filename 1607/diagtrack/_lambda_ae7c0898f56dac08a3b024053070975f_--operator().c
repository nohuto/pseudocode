/*
 * XREFs of _lambda_ae7c0898f56dac08a3b024053070975f_::operator() @ 0x18004F144
 * Callers:
 *     ?ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18000B9A4 (-ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool lambda_ae7c0898f56dac08a3b024053070975f_::operator()(__int64 a1, const WCHAR *a2, const WCHAR *a3, ...)
{
  char v3; // bl
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v3 = 0;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(HKEY_LOCAL_MACHINE, a2, a3, &v5) >= 0 )
    return v5 != 0;
  return v3;
}
