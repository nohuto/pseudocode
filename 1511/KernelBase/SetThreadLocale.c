/*
 * XREFs of SetThreadLocale @ 0x180053990
 * Callers:
 *     SetTEBLangID @ 0x18002C2E0 (SetTEBLangID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  LCID v1; // ebx
  LCID *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v5; // [rsp+30h] [rbp-C8h] BYREF

  v1 = Locale;
  if ( !Locale || Locale == 1024 )
  {
LABEL_14:
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache()[2];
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
        LocaleName.Buffer = (PWCH)&v5;
        LocaleName.MaximumLength = 170;
        if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
        {
          SystemLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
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
        if ( v1 != *SystemLocaleHashNode )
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
    v1 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v1;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v1, 0) )
    goto LABEL_13;
  if ( IsTransientLcid(v1) )
  {
    v1 = *(_DWORD *)GetCurrentNlsCache()[2];
    goto LABEL_13;
  }
  SetLastError_0(0x57u);
  return 0;
}
