/*
 * XREFs of TelpReadRegistryDword @ 0x18007F734
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18007F6A0 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall TelpReadRegistryDword(void *a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+5Ch] [rbp+14h]

  v6 = HIDWORD(a2);
  v5 = 4;
  result = RegGetValueW(HKEY_LOCAL_MACHINE, a3, a4, 0x10010u, 0LL, a1, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
