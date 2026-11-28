/*
 * XREFs of GetCPInfo @ 0x180028490
 * Callers:
 *     StrStrA @ 0x180028340 (StrStrA.c)
 *     StrChrA @ 0x180029780 (StrChrA.c)
 *     StrCmpNA @ 0x1800B2EC0 (StrCmpNA.c)
 *     UrlGetLocationA @ 0x1800B5F60 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800C64BC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800BE534 (GetMacCodePage.c)
 *     UTFCPInfo @ 0x1800C2F28 (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT MacCodePage; // ebx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  __int16 v7; // cx
  BYTE *LeadByte; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // rax
  LCID CurrentLocale; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h]

  MacCodePage = CodePage;
  if ( BasepIsSecureProcess )
  {
    SetLastError_0(0x32u);
    return 0;
  }
  if ( CodePage >= 0xEA60 )
    return UTFCPInfo(MacCodePage, lpCPInfo, 0LL);
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v12 = NlsValidateLocale(&CurrentLocale, 0LL);
    if ( !v12 )
      goto LABEL_5;
    MacCodePage = *(unsigned __int16 *)(*(_QWORD *)(v12 + 32) + 110LL);
  }
  if ( !MacCodePage )
  {
    MacCodePage = gAnsiCodePage;
    v4 = gpACPHashN;
    goto LABEL_9;
  }
LABEL_5:
  if ( MacCodePage == gAnsiCodePage )
  {
    v4 = gpACPHashN;
  }
  else if ( MacCodePage == 1 )
  {
    MacCodePage = gOemCodePage;
    v4 = gpOEMCPHashN;
  }
  else if ( MacCodePage == gOemCodePage )
  {
    v4 = gpOEMCPHashN;
  }
  else
  {
    if ( MacCodePage == 42 )
    {
LABEL_32:
      SetLastError_0(0x57u);
      return 0;
    }
    if ( MacCodePage == 2 )
    {
      MacCodePage = GetMacCodePage();
      v4 = gpMACCPHashN;
    }
    else if ( (unsigned int)GetCPHashNode(MacCodePage) )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = v14;
    }
  }
LABEL_9:
  if ( MacCodePage >= 0xEA60 )
    return UTFCPInfo(MacCodePage, lpCPInfo, 0LL);
  if ( !v4 )
    goto LABEL_32;
  v5 = *(_QWORD *)(v4 + 16);
  if ( !v5 && !*(_QWORD *)(v4 + 8) )
    goto LABEL_32;
  if ( !lpCPInfo )
    goto LABEL_32;
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
  if ( v6 )
    return v6(MacCodePage, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
  lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
  v7 = *(_WORD *)(v5 + 4);
  if ( HIBYTE(v7) )
  {
    lpCPInfo->DefaultChar[0] = HIBYTE(v7);
    lpCPInfo->DefaultChar[1] = v7;
  }
  else
  {
    *(_WORD *)lpCPInfo->DefaultChar = (unsigned __int8)v7;
  }
  LeadByte = lpCPInfo->LeadByte;
  v9 = v5 - (_QWORD)lpCPInfo;
  v10 = 12LL;
  do
  {
    *LeadByte = LeadByte[v9 + 6];
    ++LeadByte;
    --v10;
  }
  while ( v10 );
  return 1;
}
