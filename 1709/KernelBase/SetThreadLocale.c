/*
 * XREFs of SetThreadLocale @ 0x18005F3F0
 * Callers:
 *     SetTEBLangID @ 0x18002D6DC (SetTEBLangID.c)
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  LCID v4; // ebx
  LCID *SystemLocaleHashNode; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v12; // [rsp+30h] [rbp-C8h] BYREF

  v4 = Locale;
  if ( !Locale || Locale == 1024 )
  {
LABEL_14:
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(*(__int64 *)&Locale, v1, v2, v3)[2];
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
        LocaleName.Buffer = (PWCH)&v12;
        LocaleName.MaximumLength = 170;
        if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
        {
          SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
          if ( SystemLocaleHashNode )
            goto LABEL_12;
        }
LABEL_8:
        SystemLocaleHashNode = (LCID *)gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          SystemLocaleHashNode = (LCID *)gpSysLocHashN;
        }
        if ( v4 != *SystemLocaleHashNode )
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
    v4 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v4;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v4, 0) )
    goto LABEL_13;
  if ( IsTransientLcid(v4) )
  {
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(v8, v7, v9, v10)[2];
    goto LABEL_12;
  }
  SetLastError_0(0x57u);
  return 0;
}
