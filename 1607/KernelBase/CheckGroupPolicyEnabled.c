/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180008C60
 * Callers:
 *     NlsCheckPolicy @ 0x180008C30 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800A5890 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800AC5F0 (NlsSetUserLocale.c)
 *     SetUserGeoID @ 0x1800AD830 (SetUserGeoID.c)
 * Callees:
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\", 0) >= 0 )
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
    if ( (int)OpenRegKeyForUser(&Handle, 0LL, 0) >= 0 )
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
