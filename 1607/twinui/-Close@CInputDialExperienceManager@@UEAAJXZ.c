/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A06D8 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A2164 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 v2; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    541,
    "Close");
  if ( *((_DWORD *)this + 86) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
    *((_DWORD *)this + 86) = 0;
  }
  v2 = *((_QWORD *)this + 67);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      DevCloseObjectQuery();
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\inc\\inputdialcommon.h",
      "na",
      371,
      "InputDialDeviceObserver::TearDown");
  }
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((volatile int **)this + 60);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  *((_BYTE *)this + 490) = 0;
  return 0LL;
}
