/*
 * XREFs of ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x180019460
 * Callers:
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x180426A70 (-TryInvokeBack@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001AEC0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_UnregisterForBackEvents(CAllUpViewHost *this)
{
  unsigned int v1; // edx
  ShellTargetingTracker *v3; // rcx
  void (*v4)(void); // rax

  v1 = *((_DWORD *)this + 386);
  if ( v1 )
  {
    v3 = (ShellTargetingTracker *)*((_QWORD *)this + 192);
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v4 == (char *)ShellTargetingTracker::UnregisterContract )
      ShellTargetingTracker::UnregisterContract(v3, v1);
    else
      v4();
    *((_DWORD *)this + 386) = 0;
  }
  return 0LL;
}
