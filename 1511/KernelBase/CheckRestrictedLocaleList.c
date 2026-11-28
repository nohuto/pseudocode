/*
 * XREFs of CheckRestrictedLocaleList @ 0x1800A465C
 * Callers:
 *     NlsCheckPolicy @ 0x180006800 (NlsCheckPolicy.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRestrictedLocaleList(__int16 *a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  const wchar_t *v6; // rbx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdx
  __int16 *v9; // rcx
  const wchar_t *v10; // r8
  __int16 v11; // dx
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  char *v14; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+48h] [rbp-C0h] BYREF

  Handle = 0LL;
  v14 = &v15;
  v4 = 0;
  v5 = 1;
  v6 = &Class;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\",
              (__int64)L"Software\\Policies\\Microsoft\\Control Panel\\International",
              0x20019u,
              0) >= 0 )
  {
    v7 = L"RestrictSystemLocales";
    if ( !a2 )
      v7 = L"RestrictUserLocales";
    if ( (int)QueryRegValue(Handle, v7, (void **)&v14, 0x214u, 4, 0LL) < 0
      || (v4 = *(_DWORD *)&v14[*((unsigned int *)v14 + 2)], v4 > 1) )
    {
      NtClose(Handle);
      Handle = 0LL;
      v4 = 0;
    }
  }
  if ( !Handle
    && !a2
    && (int)OpenRegKeyForUser(
              &Handle,
              0LL,
              (__int64)L"Software\\Policies\\Microsoft\\Control Panel\\International",
              0x20019u,
              0) >= 0
    && (int)QueryRegValue(Handle, L"RestrictUserLocales", (void **)&v14, 0x214u, 4, 0LL) >= 0 )
  {
    v4 = *(_DWORD *)&v14[*((unsigned int *)v14 + 2)];
  }
  if ( v4 == 1 )
  {
    v8 = L"AllowableSystemLocaleTagList";
    if ( !a2 )
      v8 = L"AllowableUserLocaleTagList";
    if ( (int)QueryRegValue(Handle, v8, (void **)&v14, 0x214u, 1, 0LL) < 0
      || (v6 = (const wchar_t *)&v14[*((unsigned int *)v14 + 2)], *((_DWORD *)v14 + 3) <= 0x200u) )
    {
      v9 = a1;
      v10 = &v6[(unsigned __int64)*((unsigned int *)v14 + 3) >> 1];
      while ( v6 < v10 )
      {
        if ( !*v9 && (*v6 == 59 || !*v6) )
          goto LABEL_33;
        if ( (unsigned __int16)(*v6 - 65) <= 0x19u )
          *v6 += 32;
        v11 = *v9;
        if ( (unsigned __int16)(*v9 - 65) <= 0x19u )
          v11 += 32;
        if ( *v6 != v11 )
        {
          v9 = a1 - 1;
          while ( v6 < v10 && *v6 != 59 )
            ++v6;
        }
        ++v9;
        ++v6;
      }
    }
  }
  else
  {
LABEL_33:
    v5 = 0;
  }
  if ( Handle )
    NtClose(Handle);
  return v5;
}
