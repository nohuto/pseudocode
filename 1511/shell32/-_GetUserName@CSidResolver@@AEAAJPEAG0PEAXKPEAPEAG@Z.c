/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800F2700
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800F1EF0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18021EA68 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801536A0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x18021ECF0 (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 *     WPP_SF_SS @ 0x18023A234 (WPP_SF_SS.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x1802C47CC (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x1804ECA80 (-IsGuestAccountEnabled@@YAHK@Z.c)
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
  __int64 v13; // rbx
  signed __int64 v14; // rsi
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  int v18; // r14d
  unsigned int v19; // ecx
  int v20; // edi
  int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h]
  LPBYTE bufptr; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbSid; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    psz[0] = 0;
    v22 = 1;
    Error = 0;
    if ( this[5]
      || (cbSid = 68, v10 = LocalAlloc(0x40u, 0x44uLL), (this[5] = v10) == 0LL)
      || CreateWellKnownSid(WinWorldSid, 0LL, v10, &cbSid)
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
        v22 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v11) )
      {
        if ( (unsigned int)++v11 >= WinWriteRestrictedCodeSid )
          goto LABEL_12;
      }
    }
    v13 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_15:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && Error >= 0 )
          goto LABEL_24;
        Error = 0;
        v14 = a3 - (char *)psz;
        v15 = psz;
        while ( v13 != -2147483386 )
        {
          v16 = *(WCHAR *)((char *)v15 + v14);
          if ( !v16 )
            break;
          *v15++ = v16;
          if ( !--v13 )
          {
            --v15;
            Error = -2147024774;
            break;
          }
        }
        *v15 = 0;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
LABEL_24:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)Error;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_FriendlyNameLookup_Start);
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_SS(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        10,
        (unsigned int)&WPP_8fd20eac85b0d1d42bc3168576d37858_Traceguids,
        (_DWORD)a2,
        (__int64)a3);
    Error = -2147467259;
    if ( CSidResolver::_IsHomeGroupSID((CSidResolver *)this, a4) && LoadStringW(g_hinst, 0x230Eu, Buffer, 260) )
    {
      v18 = (int)a2;
      Error = 0;
LABEL_54:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      {
        v20 = v22;
      }
      else
      {
        WPP_SF_SS(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          11,
          (unsigned int)&WPP_8fd20eac85b0d1d42bc3168576d37858_Traceguids,
          v18,
          (__int64)Buffer);
        v20 = v22;
      }
LABEL_57:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_FriendlyNameLookup_Stop);
      if ( Error >= 0 )
      {
        if ( v20 || (a5 & 4) == 0 )
          v21 = StringCchCopyW((char *)psz, 260LL, (char *)Buffer);
        else
          v21 = StringCchPrintfW(psz, 0x104uLL, L"%s (%s)", Buffer, a3);
        Error = v21;
      }
      goto LABEL_15;
    }
    if ( CSidResolver::_IsEveryoneSID((CSidResolver *)this, a4)
      && (unsigned int)IsOS_OS_DOMAINMEMBER()
      && !(unsigned int)IsGuestAccountEnabled(v19)
      && LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
    {
      v18 = (int)a2;
      Error = 0;
      goto LABEL_54;
    }
    v18 = (int)a2;
    if ( NetUserGetInfo(0LL, (LPCWSTR)a2, 2u, &bufptr) || !bufptr )
    {
      if ( !(unsigned int)IsOS_OS_DOMAINMEMBER() )
        goto LABEL_63;
      cbSid = 260;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, &cbSid) )
      {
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
      goto LABEL_54;
LABEL_63:
    v20 = v22;
    if ( v22 )
      Error = StringCchCopyW((char *)Buffer, 260LL, a2);
    if ( Error < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        12,
        (unsigned int)&WPP_8fd20eac85b0d1d42bc3168576d37858_Traceguids,
        (_DWORD)a2,
        Error);
    }
    goto LABEL_57;
  }
  return 2147942487LL;
}
