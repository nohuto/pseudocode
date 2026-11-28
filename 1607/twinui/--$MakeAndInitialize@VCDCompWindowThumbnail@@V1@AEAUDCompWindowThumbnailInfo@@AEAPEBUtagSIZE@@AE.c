/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B0578
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADCC0 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1803456E0 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800ABA60 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800B0340 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800B04D0 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompWindowThumbnail **a1,
        __int128 *a2,
        struct tagSIZE **a3,
        struct tagRECT **a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct tagSIZE a7)
{
  CDCompWindowThumbnail *v11; // rbx
  CDCompWindowThumbnail *v12; // rax
  volatile int *v13; // rdx
  CDCompWindowThumbnail *v14; // rax
  struct ISwitchThumbnailDeviceManager *v15; // r13
  __int128 v16; // xmm0
  __int64 v17; // xmm1_8
  struct tagRECT *v18; // rsi
  struct tagSIZE *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rcx
  int v26; // edi
  struct tagSIZE v27; // rax
  void (__fastcall *v28)(CDCompWindowThumbnail *); // rax
  unsigned int (__fastcall *v29)(CDCompAbstractThumbnail *, volatile int *); // rax
  struct tagSIZE v31; // [rsp+30h] [rbp-40h] BYREF
  struct ISwitchThumbnailFactory *v32; // [rsp+38h] [rbp-38h]
  struct IDCompThumbnailParent *v33; // [rsp+40h] [rbp-30h]
  __int128 v34; // [rsp+50h] [rbp-20h]
  __int64 v35; // [rsp+60h] [rbp-10h]

  *a1 = 0LL;
  v31 = a7;
  v11 = 0LL;
  v12 = (CDCompWindowThumbnail *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
  {
    v26 = -2147024882;
    goto LABEL_17;
  }
  v14 = CDCompWindowThumbnail::CDCompWindowThumbnail(v12);
  v15 = *a6;
  v11 = v14;
  v16 = *a2;
  v17 = *((_QWORD *)a2 + 2);
  v18 = *a4;
  v19 = *a3;
  v32 = **(struct ISwitchThumbnailFactory ***)&v31;
  v33 = *a5;
  v20 = *(_QWORD *)v15;
  v34 = v16;
  v35 = v17;
  v21 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(v20 + 80))(v15);
  v22 = v21;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v23 = *((_QWORD *)v11 + 57);
  *((_QWORD *)v11 + 57) = v22;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v24 = *((_QWORD *)v11 + 57);
  *((_QWORD *)v11 + 73) = v34;
  *((_QWORD *)v11 + 72) = *((_QWORD *)&v34 + 1);
  *((_DWORD *)v11 + 150) = v35;
  v25 = *((_QWORD *)v11 + 16);
  if ( v25 )
  {
    *((_QWORD *)v11 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 48LL))(v24, (__int64)v11 + 128);
  if ( v26 >= 0 )
  {
    if ( v19 )
    {
      v27 = *v19;
    }
    else
    {
      if ( !v18 )
      {
        v26 = DwmpQueryWindowThumbnailSourceSize(
                *((_QWORD *)v11 + 72),
                (*((unsigned __int8 *)v11 + 600) >> 4) & 1,
                &v31);
        if ( v26 < 0 )
          goto LABEL_17;
        goto LABEL_12;
      }
      v27 = (struct tagSIZE)__PAIR64__(v18->bottom - v18->top, v18->right - v18->left);
    }
    v31 = v27;
LABEL_12:
    v26 = CDCompWindowThumbnail::_CreateChildVisual(v11, &v31, v18);
    if ( v26 >= 0 )
    {
      v26 = CDCompAbstractThumbnail::RuntimeClassInitialize(v11, &v31, v33, v15, v32);
      if ( v26 >= 0 )
      {
        v28 = *(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v11 + 8LL);
        if ( (char *)v28 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v11);
        else
          v28(v11);
        *a1 = v11;
        v26 = 0;
      }
    }
  }
LABEL_17:
  if ( v11 )
  {
    v29 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v11 + 16LL);
    if ( v29 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v11,
        v13);
    else
      ((void (__fastcall *)(CDCompWindowThumbnail *))v29)(v11);
  }
  return (unsigned int)v26;
}
