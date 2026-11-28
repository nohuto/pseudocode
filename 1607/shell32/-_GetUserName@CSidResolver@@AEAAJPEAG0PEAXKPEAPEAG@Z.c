/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180106A50
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180106550 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18025AC5C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800933C0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x18025AEE4 (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x18030F1F8 (-IsGuestAccountEnabled@@YAHK@Z.c)
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x18030FFC0 (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserName(
        HLOCAL *this,
        char *a2,
        char *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int Error; // r15d
  HLOCAL v10; // rax
  WELL_KNOWN_SID_TYPE v11; // ebx
  HLOCAL v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  signed __int64 v15; // rsi
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // [rsp+30h] [rbp-D0h]
  LPBYTE bufptr; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    psz[0] = 0;
    v23 = 1;
    Error = 0;
    if ( this[5]
      || (cbSid[0] = 68, v10 = LocalAlloc(0x40u, 0x44uLL), (this[5] = v10) == 0LL)
      || CreateWellKnownSid(WinWorldSid, 0LL, v10, cbSid)
      || ResultFromKnownLastError() >= 0 )
    {
      v11 = WinNullSid;
    }
    else
    {
      LocalFree(this[5]);
      v11 = WinNullSid;
      this[5] = 0LL;
    }
    v12 = this[5];
    if ( v12 && EqualSid(v12, a4) )
    {
LABEL_12:
      if ( !EqualSid(a4, this[5]) )
        v23 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v11) )
      {
        if ( (unsigned int)++v11 >= WinWriteRestrictedCodeSid )
          goto LABEL_12;
      }
    }
    v14 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_15:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && Error >= 0 )
          goto LABEL_24;
        Error = 0;
        v15 = a3 - (char *)psz;
        v16 = psz;
        while ( v14 != -2147483386 )
        {
          v17 = *(WCHAR *)((char *)v16 + v15);
          if ( !v17 )
            break;
          *v16++ = v17;
          if ( !--v14 )
          {
            --v16;
            Error = -2147024774;
            break;
          }
        }
        *v16 = 0;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
LABEL_24:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)Error;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v13, &ResolveUserNames_FriendlyNameLookup_Start);
    Error = -2147467259;
    if ( CSidResolver::_IsHomeGroupSID((CSidResolver *)this, a4) && LoadStringW(g_hinst, 0x230Eu, Buffer, 260) )
    {
      v20 = v23;
      Error = 0;
LABEL_54:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        TemplateEventDescriptor(v19, &ResolveUserNames_FriendlyNameLookup_Stop);
      if ( Error >= 0 )
      {
        if ( v20 || (a5 & 4) == 0 )
          v22 = StringCchCopyW((char *)psz, 260LL, (char *)Buffer);
        else
          v22 = StringCchPrintfW(psz, 260LL, L"%s (%s)", Buffer, a3);
        Error = v22;
      }
      goto LABEL_15;
    }
    if ( CSidResolver::_IsEveryoneSID((CSidResolver *)this, a4)
      && IsOS_OS_DOMAINMEMBER()
      && !(unsigned int)IsGuestAccountEnabled(v21)
      && LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
    {
      v20 = v23;
      Error = 0;
      goto LABEL_54;
    }
    if ( NetUserGetInfo(0LL, (LPCWSTR)a2, 2u, &bufptr) || !bufptr )
    {
      if ( !IsOS_OS_DOMAINMEMBER() )
        goto LABEL_52;
      cbSid[0] = 260;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, cbSid) )
      {
        v20 = v23;
        Error = 0;
        goto LABEL_54;
      }
      Error = ResultFromKnownLastError();
    }
    else
    {
      Error = StringCchCopyW((char *)Buffer, 260LL, *((char **)bufptr + 8));
      if ( !Buffer[0] )
        Error = StringCchCopyW((char *)Buffer, 260LL, a2);
      NetApiBufferFree(bufptr);
    }
    if ( Error >= 0 )
    {
      v20 = v23;
      goto LABEL_54;
    }
LABEL_52:
    v20 = v23;
    if ( v23 )
      Error = StringCchCopyW((char *)Buffer, 260LL, a2);
    goto LABEL_54;
  }
  return 2147942487LL;
}
