/*
 * XREFs of ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z @ 0x18006DB6C
 * Callers:
 *     _lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator() @ 0x18006D550 (_lambda_f6f69901abcf4556c2ac2b4f02b3e468_--operator().c)
 * Callees:
 *     ?SetCancelRotationDelayHintWindow@CPrivilegedDesktopOperations@@EEAAJPEAUHWND__@@@Z @ 0x180061360 (-SetCancelRotationDelayHintWindow@CPrivilegedDesktopOperations@@EEAAJPEAUHWND__@@@Z.c)
 *     ?_GetRotationState@CRotationManagerSync@@AEAAPEAUROTATION_INFORMATION@1@XZ @ 0x18006D624 (-_GetRotationState@CRotationManagerSync@@AEAAPEAUROTATION_INFORMATION@1@XZ.c)
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z @ 0x18006DAE4 (-_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z.c)
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z @ 0x1801D8760 (-StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRotationManagerSync::_SetAutoRotationConfiguration(
        CRotationManagerSync *this,
        unsigned int a2,
        HWND a3,
        __int64 a4)
{
  int v7; // eax
  char *v8; // rcx
  PSRWLOCK v9; // rax
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v11)(CPrivilegedDesktopOperations *, HWND); // rax

  if ( a2 == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr) )
  {
    if ( *((_DWORD *)this + 26) )
    {
      *((_DWORD *)this + 24) = a4;
    }
    else if ( (_DWORD)a4 != *((_DWORD *)this + 21) || !*((_BYTE *)this + 88) )
    {
      CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((char *)this + 80, (unsigned int)a4);
    }
  }
  if ( a2 )
  {
    v7 = *((_DWORD *)this + 26);
    v8 = (char *)this + 80;
    if ( v7 )
      v8 = (char *)this + 92;
    if ( a2 != *(_DWORD *)v8 )
    {
      if ( !v7 )
        CRotationManagerSync::_SetActiveProcessForRotation(this, a2);
      *(_DWORD *)CRotationManagerSync::_GetRotationState(this) = a2;
    }
  }
  if ( a3 )
  {
    v9 = CApplicationManagerUtility::g_pIAMGlobals;
    *((_QWORD *)this + 17) = a3;
    Ptr = (CPrivilegedDesktopOperations *)v9[14].Ptr;
    v11 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, HWND))(*(_QWORD *)Ptr + 24LL);
    if ( v11 == CPrivilegedDesktopOperations::SetCancelRotationDelayHintWindow )
      CPrivilegedDesktopOperations::SetCancelRotationDelayHintWindow(Ptr, a3);
    else
      ((void (__fastcall *)(CPrivilegedDesktopOperations *, HWND, HWND, __int64))v11)(Ptr, a3, a3, a4);
  }
}
