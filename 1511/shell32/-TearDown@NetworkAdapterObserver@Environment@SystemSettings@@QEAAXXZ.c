/*
 * XREFs of ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002C494
 * Callers:
 *     ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18002C4E4 (--1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SystemSettings::Environment::NetworkAdapterObserver::TearDown(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 8);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 1));
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v1);
  }
}
