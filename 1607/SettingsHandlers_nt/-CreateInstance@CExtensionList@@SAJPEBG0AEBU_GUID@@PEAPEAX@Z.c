/*
 * XREFs of ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180287714
 * Callers:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18028851C (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802C6384 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18000F310 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     TemplateEventDescriptor @ 0x1800C8A8C (TemplateEventDescriptor.c)
 *     ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x180285648 (--$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180286DA4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIExtensi.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18028A780 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18028D56C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CExtensionList::CreateInstance(
        const unsigned __int16 *a1,
        CExtensionList *a2,
        const struct _GUID *a3,
        CExtensionList **a4)
{
  const unsigned __int16 *v7; // r8
  CExtensionList *v8; // rbx
  int CanCastTo; // edi
  CExtensionList *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_CreateExtensionList_Start);
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList>(&v11);
  v8 = v11;
  if ( v11 )
  {
    CanCastTo = CExtensionList::_Initialize(v11, a1, v7);
    if ( CanCastTo >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v8;
        (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)v8 + 8LL))(v8);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                      (__int64)v8,
                      a3);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)*a4 + 8LL))(*a4);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_CreateExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v11);
  return (unsigned int)CanCastTo;
}
