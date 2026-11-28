/*
 * XREFs of SHELL32_CreateExtrinsicPropertyStore @ 0x1800F3FE0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800F3DBC (--0CExtrinsicPropertyStore@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F44B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UINamedPropertyStore@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F4728 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIConfigu.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_CreateExtrinsicPropertyStore(GUID *rguid1, CExtrinsicPropertyStore **a2)
{
  CExtrinsicPropertyStore *v4; // rbx
  CExtrinsicPropertyStore *v5; // rax
  CExtrinsicPropertyStore *v6; // rax
  __int64 (__fastcall *v7)(CExtrinsicPropertyStore *, GUID *, CExtrinsicPropertyStore **); // rax
  int CanCastTo; // edi
  __int64 (__fastcall *v9)(LPVOID); // rax
  CExtrinsicPropertyStore *v11; // r8

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CExtrinsicPropertyStore *)operator new(0xF0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 && (v6 = CExtrinsicPropertyStore::CExtrinsicPropertyStore(v5), (v4 = v6) != 0LL) )
  {
    v7 = **(__int64 (__fastcall ***)(CExtrinsicPropertyStore *, GUID *, CExtrinsicPropertyStore **))v6;
    if ( (char *)v7 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a2 = 0LL;
      if ( !rguid1->Data1
        && *(_DWORD *)&rguid1->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
      {
        *a2 = v4;
        (*(void (__fastcall **)(CExtrinsicPropertyStore *))(*(_QWORD *)v4 + 8LL))(v4);
        CanCastTo = 0;
        goto LABEL_12;
      }
      if ( rguid1->Data1 == -2006085909
        && *(_DWORD *)&rguid1->Data2 == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data2
        && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4
        && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4[4] )
      {
        *a2 = v4;
LABEL_10:
        CanCastTo = 0;
LABEL_11:
        (*(void (__fastcall **)(CExtrinsicPropertyStore *))(*(_QWORD *)*a2 + 8LL))(*a2);
        goto LABEL_12;
      }
      if ( InlineIsEqualGUID(rguid1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422) )
      {
        *a2 = v11;
        goto LABEL_10;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                    (char *)v11 + 8,
                    rguid1,
                    a2);
      if ( CanCastTo >= 0 )
        goto LABEL_11;
    }
    else
    {
      CanCastTo = v7(v4, rguid1, a2);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_12:
  if ( v4 )
  {
    v9 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v9(v4);
  }
  return (unsigned int)CanCastTo;
}
