/*
 * XREFs of ?IsRunningOnVirtualMachine_DoNotUseWithoutApproval@CMachine@@AEAAHXZ @ 0x1400429BC
 * Callers:
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14000D280 (-Initialize@CMachine@@UEAAKXZ.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 */

__int64 __fastcall CMachine::IsRunningOnVirtualMachine_DoNotUseWithoutApproval(CMachine *this)
{
  unsigned int v1; // edi
  unsigned int v23; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-18h]

  v1 = 0;
  v23 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"IgnoreVirtualization",
    0,
    (BYTE *)&v23);
  if ( !v23 )
  {
    _RAX = 1LL;
    __asm { cpuid }
    v24 = __PAIR64__(_RBX, _RAX);
    if ( (int)_RCX < 0 )
    {
      _RAX = 1LL;
      __asm { cpuid }
      v24 = __PAIR64__(_RBX, _RAX);
      if ( (_RCX & 0x80000000) != 0 )
      {
        _RAX = 1073741825LL;
        __asm { cpuid }
        HIDWORD(v24) = _RBX;
      }
      else
      {
        LODWORD(_RAX) = 0;
      }
      if ( (_DWORD)_RAX == 824407624 )
      {
        _RAX = 1073741827LL;
        __asm { cpuid }
        v24 = __PAIR64__(_RBX, _RAX);
      }
      else
      {
        v24 = 0LL;
      }
      return ((v24 >> 44) & 1) == 0;
    }
  }
  return v1;
}
