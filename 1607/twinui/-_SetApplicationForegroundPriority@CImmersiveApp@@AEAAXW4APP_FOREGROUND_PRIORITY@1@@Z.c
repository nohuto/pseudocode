/*
 * XREFs of ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z @ 0x180095D68
 * Callers:
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z @ 0x180097A60 (-HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z.c)
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z @ 0x180097AD0 (-HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z.c)
 *     ?HandleNewProcess@CImmersiveApp@@UEAAXPEAX@Z @ 0x1802A6A20 (-HandleNewProcess@CImmersiveApp@@UEAAXPEAX@Z.c)
 *     ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z @ 0x1802A6BF0 (-HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Intern.c)
 * Callees:
 *     ?_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@@Z @ 0x18000E560 (-_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@.c)
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ @ 0x1800B9FE0 (-GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     WPP_SF_lDqd @ 0x1802A96CC (WPP_SF_lDqd.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CImmersiveApp::_SetApplicationForegroundPriority(__int64 a1, int a2)
{
  _UNKNOWN **v2; // rax
  unsigned int v5; // ebx
  CApplicationManagerUtility *ApplicationWindow; // rax
  HWND v7; // rdx
  HWND v8; // rbp
  char *v9; // r8
  __int64 v10; // r8
  HANDLE v11; // r15
  int Error; // esi
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  DWORD dwProcessId; // [rsp+80h] [rbp+8h] BYREF
  HANDLE v16; // [rsp+90h] [rbp+18h] BYREF

  v2 = &retaddr;
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 624) || a2 == *(_DWORD *)(a1 + 628) )
    return (char)v2;
  ApplicationWindow = (CApplicationManagerUtility *)CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216));
  v8 = (HWND)ApplicationWindow;
  if ( !ApplicationWindow )
  {
    v9 = *(char **)(a1 + 632);
    LOBYTE(v2) = (_BYTE)v9 - 1;
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      LOBYTE(v2) = CImmersiveApp::_SetProcessForegroundPriority(a1, a2, v9, 0, 0LL);
    return (char)v2;
  }
  LOBYTE(v2) = CApplicationManagerUtility::IsValidWindow(ApplicationWindow, v7);
  if ( !(_BYTE)v2 )
    return (char)v2;
  LODWORD(v2) = GetWindowThreadProcessId(v8, &dwProcessId);
  if ( !(_DWORD)v2 )
  {
    Error = -2147024890;
LABEL_17:
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LOBYTE(v5) = a2 == 0;
      LOBYTE(v2) = WPP_SF_lDqd(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, v10, v5, dwProcessId, v8, Error);
    }
    return (char)v2;
  }
  v16 = 0LL;
  v11 = OpenProcess(0x200u, 0, dwProcessId);
  v16 = v11;
  if ( v11 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    CImmersiveApp::_SetProcessForegroundPriority(a1, a2, v11, dwProcessId, (__int64)v8);
  LOBYTE(v2) = CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v16);
  if ( Error < 0 )
    goto LABEL_17;
  return (char)v2;
}
