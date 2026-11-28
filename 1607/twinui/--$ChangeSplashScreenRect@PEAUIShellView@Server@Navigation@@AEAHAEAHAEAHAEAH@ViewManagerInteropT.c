/*
 * XREFs of ??$ChangeSplashScreenRect@PEAUIShellView@Server@Navigation@@AEAHAEAHAEAHAEAH@ViewManagerInteropTraceLogging@@SAX$$QEAPEAUIShellView@Server@Navigation@@AEAH111@Z @ 0x18005398C
 * Callers:
 *     ?SetSplashScreenRect@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBURect@Foundation@Windows@@@Z @ 0x180053730 (-SetSplashScreenRect@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::ChangeSplashScreenRect<Navigation::Server::IShellView *,int &,int &,int &,int &>(
        __int64 *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  struct ViewManagerInteropLogging *v9; // rax
  __int64 v10; // r10
  int v11; // ecx
  REGHANDLE v12; // rcx
  int v14; // [rsp+38h] [rbp-61h] BYREF
  int v15; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v16; // [rsp+40h] [rbp-59h] BYREF
  int v17; // [rsp+44h] [rbp-55h] BYREF
  __int64 v18; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-31h] BYREF
  int v21; // [rsp+70h] [rbp-29h]
  int v22; // [rsp+74h] [rbp-25h]
  void *v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+80h] [rbp-19h]
  int v25; // [rsp+84h] [rbp-15h]
  __int64 *v26; // [rsp+88h] [rbp-11h]
  __int64 v27; // [rsp+90h] [rbp-9h]
  int *v28; // [rsp+98h] [rbp-1h]
  __int64 v29; // [rsp+A0h] [rbp+7h]
  int *v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+B0h] [rbp+17h]
  int *v32; // [rsp+B8h] [rbp+1Fh]
  __int64 v33; // [rsp+C0h] [rbp+27h]
  int *v34; // [rsp+C8h] [rbp+2Fh]
  __int64 v35; // [rsp+D0h] [rbp+37h]

  v9 = ViewManagerInteropLogging::Instance();
  v10 = *((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v18 = *a1;
    v26 = &v18;
    v14 = *a2;
    v28 = &v14;
    v15 = *a3;
    v30 = &v15;
    v16 = *a4;
    v32 = &v16;
    v27 = 8LL;
    v29 = 4LL;
    v31 = 4LL;
    v11 = *a5;
    v34 = &v17;
    v33 = 4LL;
    v17 = v11;
    v35 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069E133 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v12 = *(_QWORD *)(v10 + 32);
    EventDescriptor.Keyword = 0LL;
    v21 = *UserData;
    v23 = &unk_18069E13E;
    v22 = 2;
    v24 = 63;
    v25 = 1;
    LODWORD(v9) = EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v9;
}
