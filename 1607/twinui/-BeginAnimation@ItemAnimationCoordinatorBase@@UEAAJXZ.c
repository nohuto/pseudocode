/*
 * XREFs of ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437454 (--1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@YAJV_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043B2A4 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_8803.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B354 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B4D8 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@@-$CTSimpleFixed.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B5FC (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B640 (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B680 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18043B6C8 (_lambda_88032d98673c75c82401aed8ec27639f_--operator().c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::BeginAnimation(ItemAnimationCoordinatorBase *this)
{
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v2; // rsi
  const struct ItemAnimationCoordinatorBase::ComponentInfo *i; // r14
  bool v4; // bl
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  int Animation; // ebx
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v9; // rsi
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v10; // rbx
  int v11; // eax
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v12; // r14
  const struct ItemAnimationCoordinatorBase::ComponentInfo *j; // rsi
  bool v14; // bl
  __int64 v15; // rax
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v16; // r14
  const struct ItemAnimationCoordinatorBase::ComponentInfo *k; // rsi
  bool v18; // bl
  __int128 v19; // xmm0
  __int64 v20; // rax
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v21; // r14
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v22; // rsi
  bool v23; // bl
  _BOOL8 v24; // r15
  __int64 *v25; // rbx
  __int64 *v26; // r14
  __int128 *v27; // rsi
  __int64 v28; // rcx
  void (__fastcall *v29)(ItemAnimationCoordinatorBase *, __int64 *); // rax
  __int64 v30; // rcx
  CSwitchThumbnailFactory *v32; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown **v33[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  CSwitchThumbnailFactory *v35[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-58h]
  __int64 v40; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v42; // [rsp+C8h] [rbp-40h]
  _BYTE v43[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v32 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v32);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v35, &v32, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v32);
  *((_BYTE *)this + 224) = 0;
  v2 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 2);
  for ( i = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v2 + 32 * *((_QWORD *)this + 3));
        v2 != i;
        v2 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v2 + 32) )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo((ItemAnimationCoordinatorBase::ComponentInfo *)v43, v2);
    memset_0(&v40, 0, 0x2CuLL);
    v33[0] = (struct IUnknown **)v43;
    v4 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_d5d2a6af1ced9d053db9073db41e3d92_>>(
                (_QWORD *)this + 18,
                (__int64)v33,
                (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v40,
                &v32) >= 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v40);
    if ( v4 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&v40,
        (const struct ItemAnimationCoordinatorBase::ComponentInfo *)v43);
      v5 = *(_QWORD *)this;
      v42 = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 28);
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(v5 + 128))(this, &v40);
      Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v41);
    }
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v44);
  }
  v34 = 0LL;
  v33[0] = (struct IUnknown **)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v33);
  v33[0] = (struct IUnknown **)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v33);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v34);
  v32 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v32);
  v34 = 0LL;
  v32 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v32);
  LOBYTE(v6) = 0;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>(
                v6,
                (__int64 *)&v32,
                v7,
                &v34);
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  if ( Animation >= 0 )
  {
    v9 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)*((_QWORD *)this + 6);
    v10 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v9 + 16 * *((_QWORD *)this + 7));
    while ( v9 != v10 )
    {
      ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
        (ItemAnimationCoordinatorBase::ItemRemovedInfo *)v33,
        v9);
      v11 = (*(__int64 (__fastcall **)(ItemAnimationCoordinatorBase *, struct IUnknown ***, __int64))(*(_QWORD *)this + 136LL))(
              this,
              v33,
              v34);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x91,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
          (const char *)(unsigned int)v11);
        ((void (__fastcall *)(struct IUnknown **))(*v33[0])[10].__vftable)(v33[0]);
      }
      ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo((ItemAnimationCoordinatorBase::ItemRemovedInfo *)v33);
      v9 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v9 + 16);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)Animation);
    lambda_88032d98673c75c82401aed8ec27639f_::operator()((__int64)v33);
  }
  v12 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 10);
  for ( j = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v12 + 32 * *((_QWORD *)this + 11));
        v12 != j;
        v12 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v12 + 32) )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo((ItemAnimationCoordinatorBase::ComponentInfo *)v43, v12);
    memset_0(&v40, 0, 0x2CuLL);
    v33[0] = (struct IUnknown **)v43;
    v14 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_d5d2a6af1ced9d053db9073db41e3d92_>>(
                 (_QWORD *)this + 18,
                 (__int64)v33,
                 (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v40,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v40);
    if ( v14 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&v40,
        (const struct ItemAnimationCoordinatorBase::ComponentInfo *)v43);
      v15 = *(_QWORD *)this;
      v42 = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 28);
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(v15 + 144))(this, &v40);
      Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v41);
    }
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v44);
  }
  v16 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 14);
  for ( k = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v16 + 32 * *((_QWORD *)this + 15));
        v16 != k;
        v16 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v16 + 32) )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo((ItemAnimationCoordinatorBase::ComponentInfo *)&v40, v16);
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
      (ItemAnimationCoordinatorBase::ComponentInfo *)v43,
      (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v40);
    memset_0(v36, 0, 0x2CuLL);
    v33[0] = (struct IUnknown **)&v40;
    v18 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_d5d2a6af1ced9d053db9073db41e3d92_>>(
                 (_QWORD *)this + 18,
                 (__int64)v33,
                 (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)v36,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(v36);
    if ( v18 )
      v19 = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 12);
    else
      v19 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 88LL))(v41, &v37);
    v20 = *(_QWORD *)this;
    v45 = v19;
    (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, _BYTE *))(v20 + 152))(this, v43);
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v41);
  }
  v21 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)*((_QWORD *)this + 18);
  v22 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)((char *)v21 + 48 * *((_QWORD *)this + 19));
  while ( v21 != v22 )
  {
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
      (ItemAnimationCoordinatorBase::PositionChangedInfo *)&v40,
      v21);
    v33[0] = (struct IUnknown **)&v40;
    v38 = 0uLL;
    v37 = 0LL;
    v39 = 0LL;
    v23 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::ComponentInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::ComponentInfo>>::FindEx<CLambdaCompareHelper<_lambda_02b9daef8f100c523177686569a95163_>>(
                 (_QWORD *)this + 2,
                 v33,
                 (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v37,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)&v38);
    v38 = 0uLL;
    v37 = 0LL;
    v39 = 0LL;
    v24 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::ComponentInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::ComponentInfo>>::FindEx<CLambdaCompareHelper<_lambda_02b9daef8f100c523177686569a95163_>>(
                 (_QWORD *)this + 10,
                 v33,
                 (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v37,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)&v38);
    if ( !v23 && !v24 )
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(*(_QWORD *)this + 160LL))(this, &v40);
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v40);
    v21 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)((char *)v21 + 48);
  }
  v25 = (__int64 *)*((_QWORD *)this + 22);
  v26 = &v25[3 * *((_QWORD *)this + 23)];
  if ( v25 != v26 )
  {
    v27 = (__int128 *)(v25 + 1);
    do
    {
      v28 = *v25;
      v37 = v28;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
      v29 = *(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(*(_QWORD *)this + 168LL);
      v38 = *v27;
      v29(this, &v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v25 += 3;
      v27 = (__int128 *)((char *)v27 + 24);
    }
    while ( v25 != v26 );
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26), 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)this + 26);
  v30 = *((_QWORD *)this + 27);
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30);
    Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)this + 27);
  }
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v34);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v35);
  return 0LL;
}
