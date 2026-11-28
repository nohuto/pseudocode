/*
 * XREFs of ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x180438C88
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x180438904 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 *     ?ExternalDragStarted@?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@UEAAXXZ @ 0x180438C70 (-ExternalDragStarted@-$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCal.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180439390 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x180438114 (--$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4D.c)
 *     ??$MoveDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x1804383A0 (--$MoveDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJAEB.c)
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x1804386F8 (_lambda_b0b710aa7dd78fb14938fbcb95e31413_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180438954 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180438E44 (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 */

void __fastcall ElementDragData::FinishDrag(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-39h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-31h]
  __int128 v13; // [rsp+30h] [rbp-29h] BYREF
  CSwitchThumbnailFactory *v14[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v15[96]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  CSwitchThumbnailFactory *v17; // [rsp+C0h] [rbp+67h] BYREF
  int v18; // [rsp+D0h] [rbp+77h] BYREF
  int v19; // [rsp+D4h] [rbp+7Bh]
  __int64 v20; // [rsp+D8h] [rbp+7Fh] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 184),
    (wil::ActivityThreadWatcher *)v15);
  v17 = *(CSwitchThumbnailFactory **)(a1 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v14, &v17, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v17);
  v20 = a1;
  if ( a2 == -1 )
    a2 = 0;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 496) = 3;
  *(_DWORD *)(a1 + 88) = 0;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 440LL))(v4, v5, a2);
  if ( a2 == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  }
  else if ( *(_DWORD *)(a1 + 108) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 200LL))(*(_QWORD *)(a1 + 40), a1 + 92);
  }
  v11 = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  v12 = a2;
  if ( a2 == 1 )
  {
    v10 = 4LL;
  }
  else
  {
    if ( a2 != 2 )
    {
      v6 = *(_QWORD *)(a1 + 48);
      v17 = 0LL;
      (*(void (__fastcall **)(__int64, CSwitchThumbnailFactory **))(*(_QWORD *)v6 + 48LL))(v6, &v17);
      v13 = 0LL;
      ElementDragData::GetDragSourceLocation((ElementDragData *)a1, (struct Geometry::CRect *)&v13);
      v18 = v13 + *(_DWORD *)(a1 + 56);
      v19 = DWORD1(v13) + *(_DWORD *)(a1 + 60);
      v8 = ElementDragData::MoveDragVisualCallback<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
             a1,
             (__int64)&v18,
             v7,
             (__int64)&v11);
      if ( v8 < 0 )
      {
        v9 = 341LL;
LABEL_15:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
          (const char *)(unsigned int)v8);
        lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()((unsigned int *)&v11);
        goto LABEL_16;
      }
      goto LABEL_16;
    }
    v10 = 0LL;
  }
  v8 = ElementDragData::HideDragVisualCallback<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(a1, v10, (__int64)&v11);
  if ( v8 < 0 )
  {
    v9 = 323LL;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
}
