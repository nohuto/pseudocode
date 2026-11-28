/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180219830
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1802170D8 (--$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802183A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIExtensi.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18021A10C (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18021BAE0 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  int v8; // ebp
  int v9; // r15d
  struct IExtensionList **v11; // r14
  __int64 *v12; // rbx
  int CanCastTo; // ebp
  _QWORD *v14; // rdi
  const struct _GUID *v15; // rcx
  const struct _GUID *v16; // rcx

  v8 = (int)a3;
  v9 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Start);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList>(&a7);
  v12 = (__int64 *)a7;
  if ( a7 )
  {
    CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(
                  (int)a7,
                  (int)this + 32,
                  v9,
                  v8,
                  a4,
                  a5,
                  (struct IExtensionListItem *)a6);
    if ( CanCastTo >= 0 )
    {
      v14 = v12 + 8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12 + 8);
      v12[8] = 0LL;
      if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v14 = this;
        (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)this + 8LL))(this);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                      (__int64)this,
                      v15);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
      }
      if ( CanCastTo >= 0 )
      {
        *v11 = 0LL;
        if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v11 = (struct IExtensionList *)v12;
          (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                        (__int64)v12,
                        v16);
          if ( CanCastTo >= 0 )
            (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)*v11 + 8LL))(*v11);
        }
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      (const EVENT_DESCRIPTOR *)AppList_GetFilteredAndSortedExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&a7);
  return (unsigned int)CanCastTo;
}
