/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18022D7A0
 * Callers:
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1801004D0 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18022D5D8 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802AE280 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FEB78 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x1803AFF70 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x18057641C (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  __int64 v8; // r11
  __int64 v9; // rdx
  char *v10; // r9
  bool v11; // zf
  int *v12; // rcx
  int *v13; // rdx
  __int64 v14; // rax
  int *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh] BYREF
  int v22; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v24; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v27; // [rsp+278h] [rbp+178h] BYREF

  v27 = a4;
  v26 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, EventDescriptor) )
  {
    memset_0(v25, 0, sizeof(v25));
    v22 = 11;
    v24 = &g_SHSqmGlobalSession;
    v6 = 5;
    v23 = 0;
    v25[1] = &v26;
    v7 = 0;
    v21 = 0;
    v25[3] = &v22;
    v8 = 0LL;
    v20 = 48;
    v25[5] = &v27;
    v25[0] = 16LL;
    v25[2] = 4LL;
    v25[4] = 4LL;
    v25[6] = 4LL;
    do
    {
      if ( v7 >= v27 )
      {
        v18 = 2LL * (v6 - 1);
        v25[v18 - 1] = &v23;
        v25[v18] = 4LL;
        v19 = 2LL * v6;
        v25[v19 - 1] = &v21;
        v25[v19] = 4LL;
        v16 = 2LL * (v6 + 1);
        v25[2 * v6 + 1] = &v20;
        v17 = -1LL;
        do
          ++v17;
        while ( *((_WORD *)&v20 + v17) );
      }
      else
      {
        v9 = 2LL * (v6 - 1);
        v25[v9] = 4LL;
        v10 = (char *)a3 + 132 * v7;
        v11 = *(_DWORD *)((char *)a3 + v8) == 1;
        v25[v9 - 1] = v10;
        v12 = (int *)(v10 + 4);
        if ( !v11 )
          v12 = &v21;
        v13 = (int *)(v10 + 4);
        v14 = 2LL * v6;
        v11 = *(_DWORD *)((char *)a3 + v8) == 2;
        v25[v14 - 1] = v12;
        v25[v14] = 4LL;
        if ( v11 )
        {
          v15 = (int *)(v10 + 4);
        }
        else
        {
          v13 = &v20;
          v15 = &v20;
        }
        v16 = 2LL * (v6 + 1);
        v17 = -1LL;
        v25[2 * v6 + 1] = v15;
        do
          ++v17;
        while ( *((_WORD *)v13 + v17) );
      }
      ++v7;
      HIDWORD(v25[v16]) = 0;
      v6 += 3;
      v8 += 132LL;
      LODWORD(v25[v16]) = 2 * v17 + 2;
    }
    while ( v6 < 0x20 );
    EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v24);
  }
}
