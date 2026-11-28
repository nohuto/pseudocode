/*
 * XREFs of CreateTransientLocales @ 0x18001E724
 * Callers:
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     GetLCIDFromTransientLanguageKey @ 0x1800739D8 (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800A9880 (CreateTransientSpecificChain.c)
 */

__int64 CreateTransientLocales()
{
  HANDLE *v0; // rbp
  ULONG v2; // ebx
  ULONG i; // edx
  HANDLE v4; // rcx
  unsigned int LCIDFromTransientLanguageKey; // eax
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (HANDLE *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  if ( dword_1801F34B0 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_1801F34B0 = 1;
  if ( (int)OpenRegKeyForUser((PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL), 0LL, 1) < 0 )
    return 0LL;
  v2 = 0;
  for ( i = 0; ; i = v2 )
  {
    v4 = *v0;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = 0;
    if ( NtEnumerateKey(v4, i, KeyBasicInformation, v0 + 4, 0x20Eu, (PULONG)v0 + 2) == -2147483622 )
      break;
    *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x30
             + 2
             * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(*v0, v0 + 6);
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 6);
    ++v2;
  }
  NtClose(*v0);
  return 1LL;
}
