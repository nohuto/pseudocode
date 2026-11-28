/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032CA4
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x18003308C (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EFC44 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rcx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax

  *a3 = 0LL;
  v3 = *this;
  if ( !v3 )
    return 0LL;
  v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
  if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *))v4)(v3, a2);
}
