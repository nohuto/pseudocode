/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180006830
 * Callers:
 *     NlsCheckPolicy @ 0x180006800 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800A6990 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 *     SetUserGeoID @ 0x1800AE840 (SetUserGeoID.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  unsigned int v5; // edi
  bool v6; // zf
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  char *v9; // [rsp+40h] [rbp-C8h]
  char v10; // [rsp+48h] [rbp-C0h] BYREF

  v2 = 0;
  Handle = 0LL;
  v9 = &v10;
  v4 = 0;
  v5 = 0;
  if ( (int)OpenRegKeyForUser(&Handle, 0) >= 0 )
  {
    if ( (int)QueryRegValue(Handle, 4, 0LL) >= 0 )
    {
      v4 = 1;
      v5 = *(_DWORD *)&v9[*((unsigned int *)v9 + 2)];
    }
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( !a2 )
    goto LABEL_5;
  if ( !v4 || (v6 = v5 == 1, v5 > 1) )
  {
    if ( (int)OpenRegKeyForUser(&Handle, 0) >= 0 )
    {
      if ( (int)QueryRegValue(Handle, 4, 0LL) >= 0 )
        v5 = *(_DWORD *)&v9[*((unsigned int *)v9 + 2)];
      NtClose(Handle);
    }
LABEL_5:
    v6 = v5 == 1;
  }
  LOBYTE(v2) = v6;
  return v2;
}
