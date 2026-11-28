/*
 * XREFs of ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC
 * Callers:
 *     ?SbBootPrompt@@YAJXZ @ 0x14002A748 (-SbBootPrompt@@YAJXZ.c)
 *     WxGetKeyData @ 0x140051048 (WxGetKeyData.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     EnablePrivilege @ 0x14006CE70 (EnablePrivilege.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14006D948 (LaunchUmfdHostWithCurrentToken.c)
 *     TerminateUmfdHost @ 0x14006D95C (TerminateUmfdHost.c)
 */

__int64 __fastcall SbGetKeyData(int a1)
{
  BOOL v1; // ebx
  int v3; // esi
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rax

  v1 = 0;
  *(_OWORD *)&KeyDataBuffer = 0uLL;
  v3 = 1;
  if ( (unsigned int)(a1 - 2) <= 1 )
    v1 = LaunchUmfdHostWithCurrentToken() != 0;
  if ( a1 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
    }
    ModuleHandleW = GetModuleHandleW(0LL);
    v3 = DialogBoxParamW(ModuleHandleW, (LPCWSTR)0x384, 0LL, SbPromptDlg, 0LL);
  }
  else if ( a1 == 3 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
    }
    v5 = GetModuleHandleW(0LL);
    v3 = DialogBoxParamW(v5, (LPCWSTR)0x38E, 0LL, (DLGPROC)SbDiskDlg, 0LL);
  }
  if ( v1 )
    TerminateUmfdHost(1LL);
  if ( v3 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
    }
    EnablePrivilege(0x13u);
    NtShutdownSystem(ShutdownReboot);
  }
  return 1LL;
}
