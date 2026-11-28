/*
 * XREFs of SetThreadLocale @ 0x180059040
 * Callers:
 *     SetTEBLangID @ 0x18001D0F4 (SetTEBLangID.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  LCID v3; // ebx
  LCID *SystemLocaleHashNode; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v11; // [rsp+30h] [rbp-C8h] BYREF

  v3 = Locale;
  if ( !Locale || Locale == 1024 )
  {
LABEL_14:
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(*(__int64 *)&Locale, v1, v2)[2];
    goto LABEL_11;
  }
  if ( Locale == 2048 )
  {
    SystemLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
  }
  else
  {
    if ( Locale != 127 )
    {
      if ( Locale != 3072 )
      {
        if ( Locale == 4096 )
        {
          SystemLocaleHashNode = (LCID *)gpOneCustomHashNode;
          if ( gpOneCustomHashNode )
            goto LABEL_12;
        }
        else if ( Locale != 5120 )
        {
          goto LABEL_8;
        }
        LocaleName.Buffer = (PWCH)&v11;
        LocaleName.MaximumLength = 170;
        if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
        {
          SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0LL, v6);
          if ( SystemLocaleHashNode )
            goto LABEL_12;
        }
LABEL_8:
        SystemLocaleHashNode = (LCID *)gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0);
          SystemLocaleHashNode = (LCID *)gpSysLocHashN;
        }
        if ( v3 != *SystemLocaleHashNode )
          goto LABEL_21;
        goto LABEL_11;
      }
      goto LABEL_14;
    }
    SystemLocaleHashNode = (LCID *)gpInvLocHashN;
  }
LABEL_11:
  if ( SystemLocaleHashNode )
  {
LABEL_12:
    v3 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v3;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v3, 0) )
    goto LABEL_13;
  if ( IsTransientLcid(v3) )
  {
    v3 = *(_DWORD *)GetCurrentNlsCache(v8, v7, v9)[2];
    goto LABEL_13;
  }
  SetLastError_0(0x57u);
  return 0;
}
