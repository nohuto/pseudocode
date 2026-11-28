/*
 * XREFs of ??$make_unique@VCDatabase@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCDatabase@Diagnostics@Microsoft@@U?$default_delete@VCDatabase@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180086B90
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CDatabase@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086BE8 (--0CDatabase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CDatabase,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CDatabase *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CDatabase *)operator new(0x10uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CDatabase::CDatabase(v3);
  *a1 = v2;
  return a1;
}
