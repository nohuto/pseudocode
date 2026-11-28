/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_08e0ad7d3f542f4c585566fc1a529b01___ @ 0x1804C6A84
 * Callers:
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C723C (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1804C59B8 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_08e0ad7d3f542f4c585566fc1a529b01___(
        const wchar_t *pszAppId,
        const CallerIdentity::ApiPolicyChecker::IsApplicationInteractive::__l2::<lambda_08e0ad7d3f542f4c585566fc1a529b01> *func)
{
  int AllApplicationsByAppID; // ebx
  bool v5; // si
  unsigned int v6; // edi
  IObjectArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApplication; // [rsp+30h] [rbp-10h] BYREF
  unsigned int cApps; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spApplicationArray; // [rsp+78h] [rbp+38h] BYREF

  spApplicationArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(pszAppId, &spApplicationArray.ptr_);
  if ( AllApplicationsByAppID >= 0 )
  {
    v5 = 1;
    v6 = 0;
    for ( AllApplicationsByAppID = spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &cApps);
          AllApplicationsByAppID >= 0;
          ++v6 )
    {
      if ( !v5 || v6 >= cApps )
        break;
      spApplication.ptr_ = 0LL;
      ptr = spApplicationArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplication);
      AllApplicationsByAppID = ptr->GetAt(
                                 ptr,
                                 v6,
                                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 (void **)&spApplication.ptr_);
      if ( AllApplicationsByAppID >= 0 )
      {
        AllApplicationsByAppID = spApplication.ptr_->IsInteractive(spApplication.ptr_, func->pfInteractive);
        if ( AllApplicationsByAppID >= 0 )
          v5 = *func->pfInteractive == 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplication);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
  return (unsigned int)AllApplicationsByAppID;
}
