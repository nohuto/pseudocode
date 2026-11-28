/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180047118
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x1800473EC (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9D84 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180047180 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  int (*v3)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rsi

  *a3 = 0LL;
  if ( !*this )
    return 0;
  v3 = *(int (**)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)*this + 24LL);
  if ( v3 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(*this, a2, a3);
  else
    return ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))v3)(
             *this,
             a2,
             a3);
}
