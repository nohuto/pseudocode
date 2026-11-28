/*
 * XREFs of GetCPInfo @ 0x180055EF0
 * Callers:
 *     StrCmpNA @ 0x180008D50 (StrCmpNA.c)
 *     StrChrA @ 0x180055C00 (StrChrA.c)
 *     StrStrA @ 0x180055DA0 (StrStrA.c)
 *     UrlGetLocationA @ 0x1800A28E0 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800B0C70 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800A9540 (GetMacCodePage.c)
 *     UTFCPInfo @ 0x1800AD44C (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT MacCodePage; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  __int16 v7; // dx
  __int64 v8; // rdx
  BYTE *LeadByte; // rax
  DWORD v11; // ecx
  int *v12; // rax
  LCID CurrentLocale; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  MacCodePage = CodePage;
  if ( BasepIsSecureProcess )
  {
    v11 = 50;
    goto LABEL_26;
  }
  if ( CodePage >= 0xEA60 )
    return UTFCPInfo(CodePage, lpCPInfo, 0LL);
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v12 = NlsValidateLocale((int *)&CurrentLocale, 0);
    if ( !v12 )
      goto LABEL_5;
    MacCodePage = *(unsigned __int16 *)(*((_QWORD *)v12 + 4) + 110LL);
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
      if ( !(unsigned int)GetCPHashNode(MacCodePage, &v14) )
      {
        v4 = v14;
        goto LABEL_9;
      }
LABEL_24:
      v11 = 87;
LABEL_26:
      SetLastError_0(v11);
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
    *(_WORD *)lpCPInfo->DefaultChar = (unsigned __int8)v7;
  }
  v8 = 12LL;
  LeadByte = lpCPInfo->LeadByte;
  do
  {
    *LeadByte = LeadByte[v5 + 12 - (_QWORD)lpCPInfo - 6];
    ++LeadByte;
    --v8;
  }
  while ( v8 );
  return 1;
}
