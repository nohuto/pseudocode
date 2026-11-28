/*
 * XREFs of ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z @ 0x18000DD00
 * Callers:
 *     ?SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z @ 0x180052F90 (-SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z.c)
 * Callees:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18000D398 (-_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z @ 0x18000D440 (-_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?CanChangeForeground@@YAJXZ @ 0x18000FCEC (-CanChangeForeground@@YAJXZ.c)
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z @ 0x180041F84 (-SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z.c)
 *     ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z @ 0x1800446B4 (-SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z.c)
 *     ?GetLastActiveClassicWindowForActivation@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180061060 (-GetLastActiveClassicWindowForActivation@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAP.c)
 *     ?GetLastActiveClassicTimestamp@CClassicWindowManager@@UEAAJPEAU_FILETIME@@@Z @ 0x180061110 (-GetLastActiveClassicTimestamp@CClassicWindowManager@@UEAAJPEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::SetActiveApp(__int64 a1, int a2, HWND a3)
{
  CClassicWindowManager *v6; // rcx
  int LastActiveModernWindowForActivation; // ebx
  HWND v8; // rdx
  int v9; // edi
  int v12; // edi
  __int64 (__fastcall *v13)(CClassicWindowManager *__hidden, struct _FILETIME *); // rax
  int LastActiveClassicTimestamp; // eax
  CClassicWindowManager *v15; // rcx
  int (*v16)(CClassicWindowManager *__hidden, struct IImmersiveMonitor *, HWND *); // rax
  FILETIME FileTime2; // [rsp+20h] [rbp-10h] BYREF
  HWND v18; // [rsp+50h] [rbp+20h] BYREF
  FILETIME FileTime1; // [rsp+68h] [rbp+38h] BYREF

  v18 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( *(_DWORD *)(a1 + 552) == 2 )
  {
    v6 = *(CClassicWindowManager **)(a1 + 272);
    LastActiveModernWindowForActivation = 0;
    if ( v6 )
    {
      if ( a2 == 2 )
      {
        v13 = *(__int64 (__fastcall **)(CClassicWindowManager *__hidden, struct _FILETIME *))(*(_QWORD *)v6 + 96LL);
        if ( v13 == CClassicWindowManager::GetLastActiveClassicTimestamp )
          LastActiveClassicTimestamp = CClassicWindowManager::GetLastActiveClassicTimestamp(v6, &FileTime1);
        else
          LastActiveClassicTimestamp = v13(v6, &FileTime1);
        LastActiveModernWindowForActivation = LastActiveClassicTimestamp;
        if ( LastActiveClassicTimestamp < 0
          || (int)CApplicationManager::_GetLastActiveModernTimestamp((CApplicationManager *)(a1 - 200), &FileTime2) < 0
          || CompareFileTime(&FileTime1, &FileTime2) >= 0 )
        {
          v15 = *(CClassicWindowManager **)(a1 + 272);
          v16 = *(int (**)(CClassicWindowManager *__hidden, struct IImmersiveMonitor *, HWND *))(*(_QWORD *)v15 + 104LL);
          if ( v16 == CClassicWindowManager::GetLastActiveClassicWindowForActivation )
            CClassicWindowManager::GetLastActiveClassicWindowForActivation(v15, 0LL, &v18);
          else
            ((void (__fastcall *)(CClassicWindowManager *, _QWORD, HWND *))v16)(v15, 0LL, &v18);
        }
        else
        {
          CApplicationManager::_GetLastActiveModernWindowForActivation((CApplicationManager *)(a1 - 200), &v18);
        }
      }
      else if ( a2 == 8 )
      {
        v18 = a3;
      }
      else
      {
        LastActiveModernWindowForActivation = CApplicationManager::_GetLastActiveModernWindowForActivation(
                                                (CApplicationManager *)(a1 - 200),
                                                &v18);
      }
    }
  }
  else
  {
    LastActiveModernWindowForActivation = -2147024891;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( LastActiveModernWindowForActivation >= 0 && *(_QWORD *)(a1 + 272) )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v12 = v9 - 1;
      if ( !v12 )
      {
        CApplicationManagerUtility::SwitchToThisWindow((CApplicationManagerUtility *)v18, v8);
        return (unsigned int)LastActiveModernWindowForActivation;
      }
      if ( v12 != 6 )
        return (unsigned int)LastActiveModernWindowForActivation;
    }
    if ( v18 )
    {
      return (unsigned int)CApplicationManagerUtility::SetForegroundWindow((CApplicationManagerUtility *)v18, v8);
    }
    else
    {
      LastActiveModernWindowForActivation = CanChangeForeground();
      if ( LastActiveModernWindowForActivation < 0 )
        return (unsigned int)LastActiveModernWindowForActivation;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 40LL))(*(_QWORD *)(a1 + 304));
    }
  }
  return (unsigned int)LastActiveModernWindowForActivation;
}
