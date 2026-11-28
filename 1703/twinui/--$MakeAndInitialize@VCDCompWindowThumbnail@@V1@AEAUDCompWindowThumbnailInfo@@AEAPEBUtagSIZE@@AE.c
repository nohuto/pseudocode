/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6E7C
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6B60 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180248DB4 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800F7184 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800F7228 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801862E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_1801862E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompWindowThumbnail **ppvObject,
        DCompWindowThumbnailInfo *arg1,
        const tagSIZE **arg2,
        tagRECT **arg3,
        IDCompThumbnailParent **arg4,
        ISwitchThumbnailDeviceManager **arg5,
        ISwitchThumbnailFactory **arg6)
{
  CDCompWindowThumbnail *v11; // rbx
  CDCompWindowThumbnail *v12; // rax
  tagRECT *v13; // r9
  __int64 v14; // xmm1_8
  CDCompWindowThumbnail *v15; // rax
  const tagSIZE *v16; // r8
  int v17; // edi
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  DCompWindowThumbnailInfo v21; // [rsp+40h] [rbp-28h] BYREF

  *ppvObject = 0LL;
  v11 = 0LL;
  v12 = (CDCompWindowThumbnail *)operator new(0x268uLL, &std::nothrow);
  if ( v12 )
  {
    CDCompWindowThumbnail::CDCompWindowThumbnail(v12);
    v13 = *arg3;
    v14 = *(_QWORD *)&arg1->dwThumbnailFlags;
    v11 = v15;
    v16 = *arg2;
    *(_OWORD *)&v21.hwndDestination = *(_OWORD *)&arg1->hwndDestination;
    *(_QWORD *)&v21.dwThumbnailFlags = v14;
    v17 = CDCompWindowThumbnail::RuntimeClassInitialize(v15, &v21, v16, v13, *arg4, *arg5, *arg6);
    if ( v17 >= 0 )
    {
      if ( v11 )
      {
        AddRef = v11->AddRef;
        if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v11);
        else
          AddRef(v11);
      }
      *ppvObject = v11;
      v17 = 0;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  if ( v11 )
  {
    Release = v11->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
    else
      Release(v11);
  }
  return (unsigned int)v17;
}
