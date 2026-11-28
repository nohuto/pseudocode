/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800A5870
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800A53A0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1801958A4 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800FF068 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x180195B9C (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x18025FE40 (-IsGuestAccountEnabled@@YAHK@Z.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180260404 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x180260E30 (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserName(
        HLOCAL *this,
        unsigned __int16 *a2,
        char *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int Error; // r15d
  HLOCAL v10; // rax
  __int64 v11; // rcx
  WELL_KNOWN_SID_TYPE v12; // ebx
  HLOCAL v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  signed __int64 v16; // rsi
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  __int64 v20; // rcx
  int v21; // edi
  unsigned int v22; // ecx
  int v23; // eax
  int v24; // [rsp+30h] [rbp-D0h]
  LPBYTE bufptr; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    psz[0] = 0;
    v24 = 1;
    Error = 0;
    if ( this[5]
      || (cbSid[0] = 68, v10 = LocalAlloc(0x40u, 0x44uLL), (this[5] = v10) == 0LL)
      || CreateWellKnownSid(WinWorldSid, 0LL, v10, cbSid)
      || (int)ResultFromKnownLastError(v11) >= 0 )
    {
      v12 = WinNullSid;
    }
    else
    {
      LocalFree(this[5]);
      v12 = WinNullSid;
      this[5] = 0LL;
    }
    v13 = this[5];
    if ( v13 && EqualSid(v13, a4) )
    {
LABEL_12:
      if ( !EqualSid(a4, this[5]) )
        v24 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v12) )
      {
        if ( (unsigned int)++v12 >= WinWriteRestrictedCodeSid )
          goto LABEL_12;
      }
    }
    v15 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_15:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && Error >= 0 )
          goto LABEL_24;
        Error = 0;
        v16 = a3 - (char *)psz;
        v17 = psz;
        while ( v15 != -2147483386 )
        {
          v18 = *(WCHAR *)((char *)v17 + v16);
          if ( !v18 )
            break;
          *v17++ = v18;
          if ( !--v15 )
          {
            --v17;
            Error = -2147024774;
            break;
          }
        }
        *v17 = 0;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
LABEL_24:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)Error;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v14, (__int64)&ResolveUserNames_FriendlyNameLookup_Start);
    Error = -2147467259;
    if ( CSidResolver::_IsHomeGroupSID((CSidResolver *)this, a4) && LoadStringW(g_hinst, 0x230Eu, Buffer, 260) )
    {
      v21 = v24;
      Error = 0;
LABEL_55:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        McTemplateU0(v20, (__int64)&ResolveUserNames_FriendlyNameLookup_Stop);
      if ( Error >= 0 )
      {
        if ( v21 || (a5 & 4) == 0 )
          v23 = StringCchCopyW(psz, 0x104uLL, Buffer);
        else
          v23 = StringCchPrintfW(psz, 260LL, L"%s (%s)", Buffer, a3);
        Error = v23;
      }
      goto LABEL_15;
    }
    if ( CSidResolver::_IsEveryoneSID((CSidResolver *)this, a4)
      && (unsigned int)IsOS_OS_DOMAINMEMBER()
      && !(unsigned int)IsGuestAccountEnabled(v22)
      && LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
    {
      v21 = v24;
      Error = 0;
      goto LABEL_55;
    }
    if ( NetUserGetInfo(0LL, a2, 2u, &bufptr) || !bufptr )
    {
      if ( !(unsigned int)IsOS_OS_DOMAINMEMBER() || !SHIsCurrentAccountDomainUser() )
        goto LABEL_53;
      cbSid[0] = 260;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, cbSid) )
      {
        v21 = v24;
        Error = 0;
        goto LABEL_55;
      }
      Error = ResultFromKnownLastError(v20);
    }
    else
    {
      Error = StringCchCopyW(Buffer, 0x104uLL, *((const unsigned __int16 **)bufptr + 8));
      if ( !Buffer[0] )
        Error = StringCchCopyW(Buffer, 0x104uLL, a2);
      NetApiBufferFree(bufptr);
    }
    if ( Error >= 0 )
    {
      v21 = v24;
      goto LABEL_55;
    }
LABEL_53:
    v21 = v24;
    if ( v24 )
      Error = StringCchCopyW(Buffer, 0x104uLL, a2);
    goto LABEL_55;
  }
  return 2147942487LL;
}
