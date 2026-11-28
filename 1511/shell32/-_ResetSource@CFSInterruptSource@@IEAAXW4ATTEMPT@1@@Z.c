/*
 * XREFs of ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8
 * Callers:
 *     ?v_ResetHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE220 (-v_ResetHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180104600 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??1CFSInterruptSource@@MEAA@XZ @ 0x1801049DC (--1CFSInterruptSource@@MEAA@XZ.c)
 *     ?SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z @ 0x180287420 (-SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@CFSInterruptSource@@MEAAXXZ @ 0x180287B40 (-v_ResetHandle@CFSInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?v_CloseHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE600 (-v_CloseHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180104600 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@CFSInterruptSource@@MEAAXXZ @ 0x180104980 (-v_CloseHandle@CFSInterruptSource@@MEAAXXZ.c)
 *     ?v_ReleaseResources@CFSInterruptSource@@MEAAXXZ @ 0x1801049B0 (-v_ReleaseResources@CFSInterruptSource@@MEAAXXZ.c)
 */

void __fastcall CFSInterruptSource::_ResetSource(CFSInterruptSource *a1, int a2)
{
  void (__fastcall *v4)(CLocalInterruptSource *); // rdi
  __int64 (__fastcall *v5)(__int64, char); // rdi
  void (__fastcall *v6)(CFSInterruptSource *__hidden); // rdi

  v4 = *(void (__fastcall **)(CLocalInterruptSource *))(*(_QWORD *)a1 + 120LL);
  if ( v4 == CFSInterruptSource::v_CloseHandle )
  {
    CFSInterruptSource::v_CloseHandle(a1);
  }
  else if ( v4 == CLocalInterruptSource::v_CloseHandle )
  {
    CLocalInterruptSource::v_CloseHandle(a1);
  }
  else
  {
    v4(a1);
  }
  v5 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 56LL);
  if ( v5 == CFSInterruptSource::Suspend )
    CFSInterruptSource::Suspend((__int64)a1, 4);
  else
    v5((__int64)a1, 4);
  *((_DWORD *)a1 + 4) = a2;
  if ( a2 == 1 )
  {
    v6 = *(void (__fastcall **)(CFSInterruptSource *__hidden))(*(_QWORD *)a1 + 104LL);
    if ( v6 == CFSInterruptSource::v_ReleaseResources )
      CFSInterruptSource::v_ReleaseResources(a1);
    else
      v6(a1);
  }
}
