/*
 * XREFs of ?_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@@Z @ 0x18000E560
 * Callers:
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ @ 0x180095D14 (-_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ.c)
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z @ 0x180095D68 (-_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z.c)
 * Callees:
 *     Template_pqztp @ 0x1800439C4 (Template_pqztp.c)
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ @ 0x1800B9FE0 (-GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ.c)
 *     WPP_SF_lDqd @ 0x1802A96CC (WPP_SF_lDqd.c)
 */

__int64 __fastcall CImmersiveApp::_SetProcessForegroundPriority(__int64 a1, int a2, void *a3, DWORD a4, __int64 a5)
{
  unsigned int v5; // ebx
  DWORD ProcessId; // r14d
  __int64 v10; // r12
  char v11; // di
  bool v12; // r13
  __int64 result; // rax
  __int64 v14; // r8
  char ApplicationWindow; // al
  int v16; // edx
  unsigned __int8 ProcessInformation; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  ProcessId = a4;
  if ( !a4 )
    ProcessId = GetProcessId(a3);
  v10 = a5;
  v11 = 1;
  v12 = a5 == 0;
  ProcessInformation = a2 == 0;
  result = NtSetInformationProcess(a3, ProcessForegroundInformation, &ProcessInformation, 1u) | 0x10000000u;
  if ( (int)result < 0 )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LOBYTE(v5) = a2 == 0;
      return WPP_SF_lDqd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v14, v5, ProcessId, v10, result);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ApplicationWindow = (unsigned __int8)CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216));
      result = Template_pqztp(
                 ProcessInformation,
                 v16,
                 v10,
                 ProcessId,
                 *(_QWORD *)(a1 + 472),
                 ProcessInformation,
                 ApplicationWindow);
    }
    *(_DWORD *)(a1 + 628) = a2;
    if ( a2 || !v12 )
      v11 = 0;
    *(_BYTE *)(a1 + 640) = v11;
  }
  return result;
}
