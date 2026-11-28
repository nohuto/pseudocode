/*
 * XREFs of CreateTransientLocales @ 0x18006AD4C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     GetLCIDFromTransientLanguageKey @ 0x18006AE54 (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800AA9C0 (CreateTransientSpecificChain.c)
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
  if ( dword_1801C2460 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_1801C2460 = 1;
  if ( (int)OpenRegKeyForUser(
              (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
              0LL,
              (__int64)L"Control Panel\\International\\User Profile",
              0x20019u,
              1u) < 0 )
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
