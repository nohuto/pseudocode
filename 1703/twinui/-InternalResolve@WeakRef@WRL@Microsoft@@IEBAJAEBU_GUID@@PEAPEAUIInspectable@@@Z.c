/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18000C9D4
 * Callers:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CA04 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801C7040 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18025E570 (--$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIClosable@Fou.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026BA04 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D530 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::WeakRef *this,
        const _GUID *riid,
        IInspectable **inspectable)
{
  Microsoft::WRL::Details::WeakReferenceImpl *ptr; // rcx
  HRESULT (__fastcall *Resolve)(IWeakReference *, const _GUID *, IInspectable **); // rax

  *inspectable = 0LL;
  ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)this->ptr_;
  if ( !ptr )
    return 0;
  Resolve = ptr->Resolve;
  if ( (char *)Resolve == (char *)Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(ptr, riid, inspectable);
  else
    return ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const _GUID *))Resolve)(ptr, riid);
}
