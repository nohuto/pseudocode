/*
 * XREFs of _anonymous_namespace_::getSidStringFromToken @ 0x1800B6874
 * Callers:
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall anonymous_namespace_::getSidStringFromToken(void *TokenHandle)
{
  wchar_t *v1; // rdi
  PSID *v2; // rbx
  DWORD v3; // esi
  BOOL i; // eax
  void *v6; // rax
  unsigned int requiredSize; // [rsp+58h] [rbp+10h] BYREF
  wchar_t *sidWsz; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  v3 = 0;
  for ( i = GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &requiredSize);
        !i;
        i = GetTokenInformation(TokenHandle, TokenUser, v6, v3, &requiredSize) )
  {
    if ( v3 >= requiredSize )
      goto LABEL_10;
    v3 = 16;
    if ( requiredSize + 1 > 0x10 )
      v3 = requiredSize + 1;
    v6 = realloc(v2, v3);
    if ( !v6 )
      goto LABEL_10;
    v2 = (PSID *)v6;
  }
  if ( ConvertSidToStringSidW(*v2, &sidWsz) )
    v1 = sidWsz;
LABEL_10:
  free(v2);
  return v1;
}
