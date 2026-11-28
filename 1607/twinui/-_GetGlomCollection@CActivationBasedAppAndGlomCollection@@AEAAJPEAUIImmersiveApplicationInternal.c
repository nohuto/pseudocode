/*
 * XREFs of ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAVCGlomCollection@1@PEA_K@Z @ 0x18016C4B0
 * Callers:
 *     ?RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z @ 0x18016C620 (-RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z.c)
 *     ?PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Z @ 0x18016C750 (-PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV-$ComPtr@UIImmersiveApplic.c)
 * Callees:
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_K@Z @ 0x18016C378 (-_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationBasedAppAndGlomCollection::_GetGlomCollection(
        CActivationBasedAppAndGlomCollection *this,
        struct IImmersiveApplicationInternal *a2,
        struct CActivationBasedAppAndGlomCollection::CGlomCollection **a3,
        unsigned __int64 *a4)
{
  int GlomCollection; // ebx
  HRESULT (__fastcall *v8)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  CImmersiveApp *v10; // rcx
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  CImmersiveApp *v15; // [rsp+68h] [rbp+28h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v15 = 0LL;
  GlomCollection = (**(__int64 (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveApp **))a2)(
                     a2,
                     &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                     &v15);
  if ( GlomCollection >= 0 )
  {
    pv = 0LL;
    v13 = -1LL;
    v14 = -1LL;
    v8 = *(HRESULT (__fastcall **)(LPCWSTR *, LPWSTR *))(*(_QWORD *)v15 + 32LL);
    if ( v8 == CImmersiveApp::GetApplicationId )
      ApplicationId = CImmersiveApp::GetApplicationId((LPCWSTR *)v15, (LPWSTR *)&pv);
    else
      ApplicationId = v8((LPCWSTR *)v15, (LPWSTR *)&pv);
    GlomCollection = ApplicationId;
    if ( ApplicationId >= 0 )
      GlomCollection = CActivationBasedAppAndGlomCollection::_GetGlomCollection(this, (unsigned __int16 *)pv, a3, a4);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v13 = 0LL;
    v14 = 0LL;
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)GlomCollection;
}
