/*
 * XREFs of ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0
 * Callers:
 *     ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C7F2C (-CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180102448 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x1801115F0 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@CFSInterruptSource@@W7EAAKXZ @ 0x180177090 (-Release@CFSInterruptSource@@W7EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::Release(CFSInterruptSource *this)
{
  unsigned __int32 v1; // ebx
  CLocalInterruptSource *(__fastcall *v3)(CLocalInterruptSource *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    v3 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)this + 96LL);
    if ( v3 == CLocalInterruptSource::`scalar deleting destructor' )
      CLocalInterruptSource::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
