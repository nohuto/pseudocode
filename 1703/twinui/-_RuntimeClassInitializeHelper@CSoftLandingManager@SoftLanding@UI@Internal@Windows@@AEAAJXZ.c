/*
 * XREFs of ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18009B354
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009C6B0 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@W.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800AFC94 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RuntimeClassInitializeHelper(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  const wchar_t *v2; // rdx
  HRESULT v3; // ebx
  REGISTRY_LISTENER_FLAGS v4; // r8d
  void (__fastcall *v5)(void *); // r9
  IRegistryChangeListener *ptr; // rcx
  unsigned int v8; // edx
  GUID v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1;
  v10 = 0LL;
  v11 = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&v9,
         1uLL);
  if ( v3 < 0 )
  {
    v8 = 241;
  }
  else
  {
    ptr = this->_spRegistryChangeListener.ptr_;
    if ( ptr )
    {
      this->_spRegistryChangeListener.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v3 = CRegistryChangeListener_CreateInstance((HKEY__ *)ptr, v2, v4, v5, this, &this->_spRegistryChangeListener.ptr_);
    if ( v3 >= 0 )
      return 0LL;
    v8 = 242;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v3);
  return (unsigned int)v3;
}
