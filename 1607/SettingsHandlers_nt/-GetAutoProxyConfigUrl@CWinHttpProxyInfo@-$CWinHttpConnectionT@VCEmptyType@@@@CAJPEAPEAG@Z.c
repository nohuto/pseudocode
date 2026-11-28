/*
 * XREFs of ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x1802CAB00
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x1802CAC14 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800802F0 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x1802CA37C (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x1802CBA6C (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(_QWORD *a1)
{
  DWORD LastError; // eax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r8d
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  LPWSTR ppwstrAutoConfigUrl; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v8);
  if ( WinHttpDetectAutoProxyConfigUrl(3u, &ppwstrAutoConfigUrl) )
  {
    SH<void *,SH_HGLOBAL>::Attach(&v10, (__int64)ppwstrAutoConfigUrl);
    v3 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           (unsigned __int16 *)ppwstrAutoConfigUrl,
           (__int64)&v8,
           v5);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a1 = v6;
      goto LABEL_6;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v4 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v8);
  SH<void *,SH_HGLOBAL>::Reset(&v10);
  return v4;
}
