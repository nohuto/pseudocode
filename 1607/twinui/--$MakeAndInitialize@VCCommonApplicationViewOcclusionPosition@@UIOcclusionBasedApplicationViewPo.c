/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18005DC4C
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1801512C0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 * Callees:
 *     ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x18005DEE4 (-RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x18012ED88 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012F87C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Inter.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012FE30 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x180130084 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
        _QWORD *a1,
        __int64 a2)
{
  CCommonApplicationViewOcclusionPosition *v4; // rbx
  CCommonApplicationViewOcclusionPosition *v5; // rax
  CCommonApplicationViewOcclusionPosition *v6; // rax
  LONG v7; // eax
  __int128 v8; // xmm1
  int v9; // edi
  struct tagWINDOWPLACEMENT v11; // [rsp+20h] [rbp-38h] BYREF
  CCommonApplicationViewOcclusionPosition *v12; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v5 = (CCommonApplicationViewOcclusionPosition *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&v12, v6);
    v7 = *(_DWORD *)(a2 + 40);
    v8 = *(_OWORD *)(a2 + 16);
    v4 = v12;
    *(_OWORD *)&v11.length = *(_OWORD *)a2;
    *(_QWORD *)&v11.rcNormalPosition.top = *(_QWORD *)(a2 + 32);
    *(_OWORD *)&v11.ptMinPosition.y = v8;
    v11.rcNormalPosition.bottom = v7;
    v9 = CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(v12, &v11);
    if ( v9 >= 0 )
      v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             v4,
             &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
             a1);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)v9;
}
