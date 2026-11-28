/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB7E8
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802CBBE4 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802C9F78 (--0CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802CA098 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z @ 0x1802CA0DC (--4CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802CA798 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB364 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802CC234 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  HINTERNET v6; // r14
  DWORD LastError; // eax
  LPCWSTR v9[6]; // [rsp+20h] [rbp-30h] BYREF
  HINTERNET v10; // [rsp+80h] [rbp+30h] BYREF

  v10 = 0LL;
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo(v9);
  v4 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)v9, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = WinHttpConnect(*(HINTERNET *)(a1 + 112), v9[2], (INTERNET_PORT)v9[0], 0);
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v10);
    if ( v6 )
    {
      v10 = v6;
      v4 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
        *(_QWORD *)(a1 + 120) = v6;
        CWinHttpConnectionT<CEmptyType>::CUrlInfo::operator=(a1 + 152, (__int64)v9);
        CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0);
        goto LABEL_7;
      }
    }
    else
    {
      v10 = 0LL;
      LastError = GetLastError();
      v4 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v5 = v4;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo((__int64)v9);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v10);
  return v5;
}
