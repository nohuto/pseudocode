/*
 * XREFs of ??$make_unique@VCUserManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800B7060
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CUserManager,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CUserManager *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CUserManager *)operator new(0x40uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CUserManager::CUserManager(v3);
  *a1 = v2;
  return a1;
}
