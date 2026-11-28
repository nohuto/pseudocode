/*
 * XREFs of ??$TryShowAsStandaloneAsync@AEAIAEAIAEAIAEAIAEA_K@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAAXAEAI000AEA_K@Z @ 0x180546668
 * Callers:
 *     ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728 (-OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collection.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::TryShowAsStandaloneAsync<unsigned int &,unsigned int &,unsigned int &,unsigned int &,unsigned __int64 &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 a6)
{
  struct ViewManagerInteropLogging *v10; // rax
  const struct _TlgProvider_t *v11; // r10
  int v12; // ecx
  int v14; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+34h] [rbp-55h] BYREF
  int v16; // [rsp+38h] [rbp-51h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  int *v19; // [rsp+60h] [rbp-29h]
  __int64 v20; // [rsp+68h] [rbp-21h]
  int *v21; // [rsp+70h] [rbp-19h]
  __int64 v22; // [rsp+78h] [rbp-11h]
  int *v23; // [rsp+80h] [rbp-9h]
  __int64 v24; // [rsp+88h] [rbp-1h]
  int *v25; // [rsp+90h] [rbp+7h]
  __int64 v26; // [rsp+98h] [rbp+Fh]
  __int64 v27; // [rsp+A0h] [rbp+17h]
  __int64 v28; // [rsp+A8h] [rbp+1Fh]

  v10 = ViewManagerInteropLogging::Instance();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v14 = *a2;
    v19 = &v14;
    v15 = *a3;
    v21 = &v15;
    v16 = *a4;
    v23 = &v16;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v12 = *a5;
    v25 = &v17;
    v27 = a6;
    v17 = v12;
    v26 = 4LL;
    v28 = 8LL;
    LODWORD(v10) = TlgWrite(
                     v11,
                     &unk_18069E221,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v10;
}
