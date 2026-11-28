/*
 * XREFs of ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180275678
 * Callers:
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802747D4 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18041E8CC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall SHTraceSQMSetValue(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  int v4; // [rsp+28h] [rbp-19h] BYREF
  GUID *v5; // [rsp+38h] [rbp-9h] BYREF
  _DWORD v6[2]; // [rsp+40h] [rbp-1h] BYREF
  int *v7; // [rsp+48h] [rbp+7h]
  int v8; // [rsp+50h] [rbp+Fh]
  int v9; // [rsp+54h] [rbp+13h]
  int *v10; // [rsp+58h] [rbp+17h]
  int v11; // [rsp+60h] [rbp+1Fh]
  int v12; // [rsp+64h] [rbp+23h]
  int *v13; // [rsp+68h] [rbp+27h]
  int v14; // [rsp+70h] [rbp+2Fh]
  int v15; // [rsp+74h] [rbp+33h]
  int v16; // [rsp+B0h] [rbp+6Fh] BYREF
  int v17; // [rsp+B8h] [rbp+77h] BYREF

  v17 = a3;
  v16 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, EventDescriptor) )
  {
    memset_0(v6, 0, 0x38uLL);
    v6[1] = 0;
    v9 = 0;
    v12 = 0;
    v15 = 0;
    v5 = &g_SHSqmGlobalSession;
    v7 = &v16;
    v10 = &v4;
    v13 = &v17;
    v4 = 5;
    v6[0] = 16;
    v8 = 4;
    v11 = 4;
    v14 = 4;
    EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)&v5);
  }
}
