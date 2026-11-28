/*
 * XREFs of ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18006D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ @ 0x18006D6A0 (-ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z @ 0x18006E370 (-SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z.c)
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z @ 0x1801D8760 (-StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRotationManagerSync::SetLogicalForegroundProcess(
        CRotationManagerSync *a1,
        HWND a2,
        int a3,
        __int64 a4)
{
  __int64 v8; // rcx
  DWORD v9; // edi
  int v10; // eax
  _DWORD *v11; // rcx
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v13)(CPrivilegedDesktopOperations *__hidden, unsigned int); // rax
  DWORD *v14; // rbx
  __int64 v15; // rcx
  void (__fastcall *v16)(CRotationManagerSync *); // rax
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == 1 || a4 )
  {
    v8 = *((_QWORD *)a1 + 11);
    if ( v8 )
    {
      *((_QWORD *)a1 + 11) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( a3 == 1 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(a2, &dwProcessId);
      v9 = dwProcessId;
      if ( dwProcessId == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr) )
      {
        if ( *((_DWORD *)a1 + 12) )
        {
          *((_DWORD *)a1 + 10) = 0;
        }
        else if ( *((_DWORD *)a1 + 7) || !*((_BYTE *)a1 + 32) )
        {
          CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((char *)a1 + 24, 0LL);
        }
      }
      if ( v9 )
      {
        v10 = *((_DWORD *)a1 + 12);
        v11 = (_DWORD *)((char *)a1 + 24);
        if ( v10 )
          v11 = (_DWORD *)((char *)a1 + 36);
        if ( v9 != *v11 )
        {
          if ( !v10 )
          {
            if ( *((_BYTE *)a1 + 56) )
            {
              *((_DWORD *)a1 + 15) = v9;
            }
            else
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                TemplateEventDescriptor(
                  Microsoft_Windows_Immersive_ShellHandle,
                  &ImmersiveShell_AppManager_SetActiveProcess_Start);
              Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
              v13 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *__hidden, unsigned int))(*(_QWORD *)Ptr + 32LL);
              if ( v13 == CPrivilegedDesktopOperations::SetActiveProcess )
                CPrivilegedDesktopOperations::SetActiveProcess(Ptr, v9);
              else
                v13(Ptr, v9);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                TemplateEventDescriptor(
                  Microsoft_Windows_Immersive_ShellHandle,
                  &ImmersiveShell_AppManager_SetActiveProcess_Stop);
            }
          }
          if ( *((_DWORD *)a1 + 12) )
            v14 = (DWORD *)((char *)a1 + 36);
          else
            v14 = (DWORD *)((char *)a1 + 24);
          *v14 = v9;
        }
      }
    }
    else
    {
      if ( *((_QWORD *)a1 + 11) != a4 )
      {
        if ( a4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
        v15 = *((_QWORD *)a1 + 11);
        *((_QWORD *)a1 + 11) = a4;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = *(void (__fastcall **)(CRotationManagerSync *))(*(_QWORD *)a1 + 32LL);
      if ( v16 == CRotationManagerSync::ReconcileModernOrientationPreferences )
        CRotationManagerSync::ReconcileModernOrientationPreferences(a1);
      else
        v16(a1);
    }
  }
}
