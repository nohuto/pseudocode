/*
 * XREFs of ?IsRunningOnVirtualMachine_DoNotUseWithoutApproval@CMachine@@AEAAHXZ @ 0x14004BD94
 * Callers:
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14000BAA0 (-Initialize@CMachine@@UEAAKXZ.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1400726D0 (HviIsAnyHypervisorPresent.c)
 */

__int64 __fastcall CMachine::IsRunningOnVirtualMachine_DoNotUseWithoutApproval(CMachine *this)
{
  unsigned int v1; // edi
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-28h]

  v1 = 0;
  v13 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"IgnoreVirtualization",
    0,
    (BYTE *)&v13);
  if ( !v13 && (unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      HIDWORD(v14) = _RBX;
    }
    else
    {
      LODWORD(_RAX) = 0;
    }
    if ( (_DWORD)_RAX == 824407624 )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      v14 = __PAIR64__(_RBX, _RAX);
    }
    else
    {
      v14 = 0LL;
    }
    return (v14 & 0x100000000000LL) == 0;
  }
  return v1;
}
