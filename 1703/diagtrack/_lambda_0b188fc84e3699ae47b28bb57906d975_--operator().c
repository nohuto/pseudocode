/*
 * XREFs of _lambda_0b188fc84e3699ae47b28bb57906d975_::operator() @ 0x180077044
 * Callers:
 *     ?HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002490C (-HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool lambda_0b188fc84e3699ae47b28bb57906d975_::operator()(__int64 a1, const unsigned __int16 *a2, const WCHAR *a3, ...)
{
  char v3; // bl
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v3 = 0;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, a2, a3, &v5) >= 0 )
    return v5 != 0;
  return v3;
}
