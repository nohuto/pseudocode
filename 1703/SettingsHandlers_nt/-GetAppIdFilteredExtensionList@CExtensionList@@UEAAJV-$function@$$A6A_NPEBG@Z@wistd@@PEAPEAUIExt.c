/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x18022CA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180229B00 (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022B08C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIExtensi.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18022E8F0 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180233840 (-_Tidy@-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int CanCastTo; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  int IsEqualGUID; // eax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v18,
         a1 + 32,
         a2);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 898LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)v8);
    goto LABEL_22;
  }
  v10 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v18 + 64));
  *(_QWORD *)(v10 + 64) = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)(v10 + 64) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) || (a1 += 8LL, InlineIsEqualGUID(v12, v12)) )
    {
      *(_QWORD *)(v10 + 64) = a1;
    }
    else
    {
      if ( InlineIsEqualGUID(v13, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
      {
        CanCastTo = 0;
        *(_QWORD *)(v10 + 64) = a1 + 8;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo < 0 )
      {
        v8 = (unsigned int)CanCastTo;
        v9 = 899LL;
        goto LABEL_15;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 64) + 8LL))(*(_QWORD *)(v10 + 64));
  }
  *a3 = 0LL;
  IsEqualGUID = InlineIsEqualGUID(
                  &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                  &GUID_00000000_0000_0000_c000_000000000046);
  v15 = v18;
  if ( IsEqualGUID )
  {
    *a3 = v18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  v18,
                  &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (__int64)"onecoreuap\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)CanCastTo);
LABEL_22:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v18);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  return (unsigned int)CanCastTo;
}
