/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A2164
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D5E0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbx
  unsigned int *v3; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1335,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 64) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 65);
    v3 = (unsigned int *)*((_QWORD *)this + 66);
    while ( v2 != v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64), *v2++);
    *((_QWORD *)this + 66) = *((_QWORD *)this + 65);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
  }
  return 0LL;
}
