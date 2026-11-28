/*
 * XREFs of sub_18024C60C @ 0x18024C60C
 * Callers:
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024C85C @ 0x18024C85C (sub_18024C85C.c)
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18024C60C(PWSTR *a1)
{
  HRESULT result; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  result = SHGetKnownFolderPath(&stru_1806A97A0, 0x8000u, 0LL, &ppszPath);
  if ( result >= 0 )
    *a1 = ppszPath;
  return result;
}
