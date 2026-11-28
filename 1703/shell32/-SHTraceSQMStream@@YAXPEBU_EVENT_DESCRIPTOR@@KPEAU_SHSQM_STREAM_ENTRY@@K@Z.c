/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801ACDDC
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ACA74 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801C5CC0 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x1802C2CF8 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180329C40 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18041E8CC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x1804BA8E8 (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // edx
  __int64 v7; // r11
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  char *v13; // r10
  __int64 v14; // rcx
  int *v15; // r10
  int *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+24h] [rbp-DCh] BYREF
  int v23; // [rsp+28h] [rbp-D8h] BYREF
  int v24; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v25; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v26[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v28; // [rsp+278h] [rbp+178h] BYREF

  v28 = a4;
  v27 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, EventDescriptor) )
  {
    memset_0(v26, 0, sizeof(v26));
    v23 = 11;
    v25 = &g_SHSqmGlobalSession;
    v6 = 0;
    v24 = 0;
    v26[1] = &v27;
    v7 = 0LL;
    v22 = 0;
    v26[3] = &v23;
    v26[5] = &v28;
    v21 = 48;
    v26[0] = 16LL;
    v26[2] = 4LL;
    v26[4] = 4LL;
    v26[6] = 4LL;
    do
    {
      v8 = 3 * v6;
      v9 = 3 * v6 + 4;
      if ( v6 >= v28 )
      {
        v19 = 2 * v9;
        v26[v19 - 1] = &v24;
        v26[v19] = 4LL;
        v20 = 2LL * (unsigned int)(v8 + 5);
        v26[v20 - 1] = &v22;
        v26[v20] = 4LL;
        v17 = 6LL * (v6 + 2);
        v26[6 * v6 + 11] = &v21;
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)&v21 + v18) );
      }
      else
      {
        v10 = 2LL * (unsigned int)v9;
        v11 = 132LL * v6;
        v12 = *(_DWORD *)((char *)a3 + v7) == 1;
        v26[v10] = 4LL;
        v26[v10 - 1] = (char *)a3 + v11;
        if ( v12 )
          v13 = (char *)a3 + v11 + 4;
        else
          v13 = (char *)&v22;
        v14 = 2LL * (unsigned int)(v8 + 5);
        v12 = *(_DWORD *)((char *)a3 + v7) == 2;
        v26[v14 - 1] = v13;
        v26[v14] = 4LL;
        if ( v12 )
          v15 = (int *)((char *)a3 + v11 + 4);
        else
          v15 = &v21;
        if ( *(_DWORD *)((char *)a3 + v7) == 2 )
          v16 = (int *)((char *)a3 + v11 + 4);
        else
          v16 = &v21;
        v17 = 6LL * (v6 + 2);
        v18 = -1LL;
        v26[6 * v6 + 11] = v16;
        do
          ++v18;
        while ( *((_WORD *)v15 + v18) );
      }
      ++v6;
      HIDWORD(v26[v17]) = 0;
      v7 += 132LL;
      LODWORD(v26[v17]) = 2 * v18 + 2;
    }
    while ( v6 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v25);
  }
}
