/*
 * XREFs of ?RuntimeClassInitialize@CClassicWindowManager@@QEAAJPEAUIImmersiveSystemModeInternal@@@Z @ 0x1800F152C
 * Callers:
 *     ??$MakeAndInitialize@VCClassicWindowManager@@UIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Details@WRL@Microsoft@@YAJPEAPEAUIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Z @ 0x18016D06C (--$MakeAndInitialize@VCClassicWindowManager@@UIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSys.c)
 * Callees:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClassicWindowManager::RuntimeClassInitialize(
        CClassicWindowManager *this,
        struct IImmersiveSystemModeInternal *a2)
{
  signed int inited; // ebx
  HWND ShellWindow; // rbx
  _QWORD *v6; // rcx
  char (__fastcall *v7)(_QWORD *, HWND, __int64, int, __int64); // rax
  char v8; // al
  int v9; // ebx
  __int64 v10; // rcx

  inited = CObjectWithThreadUseDetection::InitApartmentId((CClassicWindowManager *)((char *)this + 120));
  if ( inited >= 0 )
  {
    ShellWindow = GetShellWindow();
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v6 = (_QWORD *)((char *)this + 56);
    v7 = *(char (__fastcall **)(_QWORD *, HWND, __int64, int, __int64))(*((_QWORD *)this + 7) + 24LL);
    v8 = v7 == CClassicWindowManager::HandleCreation
       ? CClassicWindowManager::HandleCreation(v6, ShellWindow, 1LL, 1, 0LL)
       : v7(v6, ShellWindow, 1LL, 1, 0LL);
    v9 = -(v8 == 0);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    inited = v9 & 0x8007139F;
    if ( inited >= 0 && *((struct IImmersiveSystemModeInternal **)this + 31) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IImmersiveSystemModeInternal *))(*(_QWORD *)a2 + 8LL))(a2);
      v10 = *((_QWORD *)this + 31);
      *((_QWORD *)this + 31) = a2;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)inited;
}
