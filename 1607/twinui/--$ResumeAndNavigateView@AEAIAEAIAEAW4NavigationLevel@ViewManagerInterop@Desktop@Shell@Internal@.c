/*
 * XREFs of ??$ResumeAndNavigateView@AEAIAEAIAEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@ViewManagerInteropTraceLogging@@SAXAEAI0AEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18019F80C
 * Callers:
 *     ?ResumeAndNavigateView@ViewManagerBridge@@UEAAXIIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180125320 (-ResumeAndNavigateView@ViewManagerBridge@@UEAAXIIW4NavigationLevel@ViewManagerInterop@Desktop@Sh.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::ResumeAndNavigateView<unsigned int &,unsigned int &,enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel &>(
        int *a1,
        int *a2,
        int *a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  int *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  int *v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v6 = ViewManagerInteropLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v9 = *a1;
    v13 = &v9;
    v10 = *a2;
    v15 = &v10;
    v11 = *a3;
    v17 = &v11;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 4LL;
    LODWORD(v6) = TlgWrite(v7, &unk_18069E05F, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
