/*
 * XREFs of ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140046400
 * Callers:
 *     ?SbBootPrompt@@YAJXZ @ 0x140010764 (-SbBootPrompt@@YAJXZ.c)
 *     WxGetKeyData @ 0x140046954 (WxGetKeyData.c)
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     EnablePrivilege @ 0x140054064 (EnablePrivilege.c)
 */

__int64 __fastcall SbGetKeyData(int a1)
{
  HMODULE ModuleHandleW; // rax
  INT_PTR (__fastcall *v2)(HWND, int, __int16); // r9
  __int64 v3; // rdx

  *(_OWORD *)&KeyDataBuffer = 0uLL;
  if ( a1 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
    }
    ModuleHandleW = GetModuleHandleW(0LL);
    v2 = (INT_PTR (__fastcall *)(HWND, int, __int16))SbPromptDlg;
    v3 = 900LL;
  }
  else
  {
    if ( a1 != 3 )
      return 1LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
    }
    ModuleHandleW = GetModuleHandleW(0LL);
    v2 = SbDiskDlg;
    v3 = 910LL;
  }
  if ( (unsigned int)DialogBoxParamW(ModuleHandleW, (LPCWSTR)v3, 0LL, (DLGPROC)v2, 0LL) == 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
    }
    EnablePrivilege(0x13u);
    NtShutdownSystem(ShutdownReboot);
  }
  return 1LL;
}
