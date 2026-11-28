/*
 * XREFs of ?ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18042F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180014948 (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::ItemRemoved(
        CSwitchItemGrid *this,
        struct IObservableObjectArray *a2,
        struct IUnknown *a3)
{
  __int64 *v5; // r15
  CSwitchItemElement *v6; // r8
  __int64 v7; // rax
  char *v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 (__fastcall **v14)(_QWORD *, _QWORD, __int64, struct IUnknown **); // rbx
  unsigned int v15; // eax
  int v16; // eax
  char v17; // bl
  __int64 v18; // r8
  CSwitchThumbnailFactory *v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IUnknown *v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+90h] [rbp+50h] BYREF
  __int64 v23; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v21) = 0;
  v21 = (struct IUnknown *)*((_QWORD *)this + 80);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    v19,
    (CSwitchThumbnailFactory **)&v21,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v21);
  v22 = 0LL;
  v21 = a3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v21);
  v5 = (__int64 *)((char *)this - 200);
  LOBYTE(a3) = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
                      (__int64 *)this - 25,
                      &v21,
                      v6,
                      &v23) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v21);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v22);
  if ( !(_BYTE)a3 )
    goto LABEL_7;
  v7 = *v5;
  v8 = (char *)this - 208;
  v9 = v23;
  LOBYTE(v21) = 1;
  v10 = *(_QWORD *)(v7 + 8 * v23);
  v11 = (_QWORD *)(*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 26) + 384LL))(
                    (char *)this - 208,
                    &v22);
  v12 = (_QWORD *)*v11;
  v13 = *(_QWORD *)(*v5 + 8 * v9);
  v14 = (__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, struct IUnknown **))(*(_QWORD *)*v11 + 32LL);
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 400LL))(v10);
  v16 = (*v14)(v12, v15, v13, &v21);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x245,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v16);
LABEL_4:
    v17 = 1;
    goto LABEL_5;
  }
  if ( (_BYTE)v21 )
    goto LABEL_4;
  v17 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v22);
  if ( v17 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v5 + 8 * v9) + 80LL))(*(_QWORD *)(*v5 + 8 * v9));
    LOBYTE(v18) = 1;
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)v8 + 72LL))(v8, *(_QWORD *)(*v5 + 8 * v9), v18);
  }
LABEL_7:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
}
