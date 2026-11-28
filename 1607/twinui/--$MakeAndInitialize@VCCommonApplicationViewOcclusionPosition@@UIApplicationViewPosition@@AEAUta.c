/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAU3@H@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@1$$QEAH@Z @ 0x180500BC4
 * Callers:
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x18005E300 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x18012ED88 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012F87C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Inter.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012FE30 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x180130084 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     ?s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180130194 (-s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,tagRECT &,tagRECT &,int>(
        _QWORD *a1,
        _OWORD *a2,
        __int128 *a3,
        int *a4)
{
  CCommonApplicationViewOcclusionPosition *v8; // rax
  CCommonApplicationViewOcclusionPosition *v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rax
  unsigned int v17; // edi
  volatile int *v18; // rdx
  _OWORD v20[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+70h] [rbp+20h] BYREF

  *a1 = 0LL;
  v22 = 0LL;
  v8 = (CCommonApplicationViewOcclusionPosition *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v8);
    Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&v22, (__int64)v9);
    v10 = *a4;
    v11 = v22;
    *(_OWORD *)(v22 + 8) = *a2;
    *(_DWORD *)(v11 + 44) = v10;
    *(_DWORD *)(v11 + 40) = 4;
    v12 = *a3;
    *(_DWORD *)(v11 + 48) = 0;
    *(_OWORD *)(v11 + 24) = v12;
    memset_0(v20, 0, 0x28uLL);
    v13 = v20[1];
    LODWORD(v22) = -1;
    *(_OWORD *)(v11 + 52) = v20[0];
    HIDWORD(v22) = -1;
    v14 = v22;
    *(_QWORD *)&v12 = v21;
    *(_OWORD *)(v11 + 68) = v13;
    LODWORD(v22) = -1;
    *(_QWORD *)(v11 + 84) = v12;
    v15 = *(_OWORD *)(v11 + 24);
    *(_DWORD *)(v11 + 52) = 0;
    *(_QWORD *)(v11 + 68) = v14;
    HIDWORD(v22) = -1;
    v16 = v22;
    *(_OWORD *)(v11 + 76) = v15;
    *(_QWORD *)(v11 + 60) = v16;
    *(_DWORD *)(v11 + 56) = CCommonApplicationViewOcclusionPositionImpl::s_GetShowCommandFromState(4);
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
            v11,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            a1);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v11,
      v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v17;
}
