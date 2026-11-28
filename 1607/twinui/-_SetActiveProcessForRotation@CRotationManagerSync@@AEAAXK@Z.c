/*
 * XREFs of ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z @ 0x18006DAE4
 * Callers:
 *     ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z @ 0x18006DB6C (-_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@.c)
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x1802981A0 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@.c)
 *     ?LockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x1802981E0 (-LockAutoRotation@CRotationManagerSync@@UEAAJXZ.c)
 *     ?UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x180298480 (-UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z @ 0x18006E370 (-SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRotationManagerSync::_SetActiveProcessForRotation(CRotationManagerSync *this, unsigned int a2)
{
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v4)(CPrivilegedDesktopOperations *__hidden, unsigned int); // rax

  if ( *((_BYTE *)this + 112) )
  {
    *((_DWORD *)this + 29) = a2;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Immersive_ShellHandle,
        &ImmersiveShell_AppManager_SetActiveProcess_Start);
    Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v4 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *__hidden, unsigned int))(*(_QWORD *)Ptr + 32LL);
    if ( v4 == CPrivilegedDesktopOperations::SetActiveProcess )
      CPrivilegedDesktopOperations::SetActiveProcess(Ptr, a2);
    else
      v4(Ptr, a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_AppManager_SetActiveProcess_Stop);
  }
}
