/*
 * XREFs of GetCPInfo @ 0x1800242D0
 * Callers:
 *     StrCmpNA @ 0x180007610 (StrCmpNA.c)
 *     StrChrA @ 0x180024100 (StrChrA.c)
 *     StrStrA @ 0x180024180 (StrStrA.c)
 *     UrlGetLocationA @ 0x1800B4010 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800C3678 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800BB87C (GetMacCodePage.c)
 *     UTFCPInfo @ 0x1800C01D8 (UTFCPInfo.c)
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
  DWORD v12; // ecx
  __int64 v13; // rax
  LCID CurrentLocale; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  MacCodePage = CodePage;
  if ( BasepIsSecureProcess )
  {
    v12 = 50;
    goto LABEL_26;
  }
  if ( CodePage >= 0xEA60 )
    return UTFCPInfo(CodePage, lpCPInfo, 0LL);
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v13 = NlsValidateLocale(&CurrentLocale, 0LL);
    if ( !v13 )
      goto LABEL_5;
    MacCodePage = *(unsigned __int16 *)(*(_QWORD *)(v13 + 32) + 110LL);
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
    goto LABEL_9;
  }
  if ( MacCodePage == 1 )
  {
    MacCodePage = gOemCodePage;
    v4 = gpOEMCPHashN;
  }
  else
  {
    if ( MacCodePage == gOemCodePage )
    {
      v4 = gpOEMCPHashN;
      goto LABEL_9;
    }
    if ( MacCodePage == 42 )
      goto LABEL_24;
    if ( MacCodePage != 2 )
    {
      if ( !(unsigned int)GetCPHashNode(MacCodePage, &v15) )
      {
        v4 = v15;
        goto LABEL_9;
      }
LABEL_24:
      v12 = 87;
LABEL_26:
      SetLastError_0(v12);
      return 0;
    }
    MacCodePage = GetMacCodePage();
    v4 = gpMACCPHashN;
  }
LABEL_9:
  if ( !v4 )
    goto LABEL_24;
  v5 = *(_QWORD *)(v4 + 16);
  if ( !v5 && !*(_QWORD *)(v4 + 8) )
    goto LABEL_24;
  if ( !lpCPInfo )
    goto LABEL_24;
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
    *(_WORD *)lpCPInfo->DefaultChar = v7;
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
