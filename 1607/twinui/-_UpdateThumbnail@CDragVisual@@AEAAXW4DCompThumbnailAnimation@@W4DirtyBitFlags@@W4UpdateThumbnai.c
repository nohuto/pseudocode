/*
 * XREFs of ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x18055E4B0 (-SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z.c)
 *     ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055E600 (-SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatc.c)
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x18055E640 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x18055E8C0 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ @ 0x18055EC20 (-ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@YAJV_lambda_6322593fd6617ded31d0a35e6b081f9a_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18055C6B4 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbna.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_bbeb76a51bfb926050d075f4007d064b_@@V_lambda_ce3300e2c568934d15624d64d17a11bc_@@@DCompThumbnailHelpers@@YAJV_lambda_bbeb76a51bfb926050d075f4007d064b_@@V_lambda_ce3300e2c568934d15624d64d17a11bc_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18055C718 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_bbeb76a51bfb926050d075f4007d064b_@@V_lambda_ce33.c)
 */

void __fastcall CDragVisual::_UpdateThumbnail(__int64 a1, unsigned int a2, char a3, char a4, __int64 a5)
{
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  float v12; // xmm0_4
  int v13; // r8d
  float v14; // xmm0_4
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  CSwitchThumbnailFactory *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  CSwitchThumbnailFactory *v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  CSwitchThumbnailFactory *v24; // [rsp+40h] [rbp-30h] BYREF
  CSwitchThumbnailFactory *v25[2]; // [rsp+48h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  if ( !*(_QWORD *)(a1 + 104) )
    return;
  v22 = *(CSwitchThumbnailFactory **)(a1 + 64);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v22);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v25, &v22, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v22);
  if ( (a3 & 5) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 280);
    rc = *(tagRECT *)(a1 + 232);
    if ( v9 )
    {
      v10 = (int)(float)((float)(*(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 184)) * 0.052000001);
      v11 = *(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232);
      v12 = (float)(*(_DWORD *)(a1 + 244) - *(_DWORD *)(a1 + 236));
      if ( v9 == 3 )
      {
        v13 = (int)(float)(v12 * -0.025000006);
        v14 = (float)v11 * -0.025000006;
      }
      else if ( v9 == 4 )
      {
        v13 = (int)(float)(v12 * -0.050000012);
        v14 = (float)v11 * -0.050000012;
      }
      else
      {
        v13 = (int)(float)(v12 * 0.050000001);
        v14 = (float)v11 * 0.050000001;
      }
      InflateRect(&rc, (int)v14, v13);
      v15 = *(_DWORD *)(a1 + 280);
      if ( v15 == 1 )
      {
        v10 = -v10;
LABEL_12:
        rc.left += v10;
        rc.right += v10;
        goto LABEL_13;
      }
      if ( v15 == 2 )
        goto LABEL_12;
    }
LABEL_13:
    v16 = *(_QWORD *)(a1 + 104);
    v22 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease((__int64 *)&v22);
    LOBYTE(v17) = (_BYTE)v24;
    LOBYTE(v18) = 0;
    if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_bbeb76a51bfb926050d075f4007d064b_,_lambda_ce3300e2c568934d15624d64d17a11bc_>(
                v18,
                v17,
                a5,
                &v22) >= 0 )
       IVirtualDesktopNotification::`vcall'{24,{flat}}(v16);
    Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease((__int64 *)&v22);
  }
  v23 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    v24 = *(CSwitchThumbnailFactory **)(a1 + 104);
    v19 = v24;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v23);
    v22 = v19;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v22);
    if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_6322593fd6617ded31d0a35e6b081f9a_>(
                (__int64 *)&v22,
                v20,
                &v23) < 0 )
    {
      (*(void (__fastcall **)(CSwitchThumbnailFactory *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 40LL))(
        v19,
        0LL,
        0LL,
        0LL);
      a3 &= ~8u;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  if ( (a3 & 8) != 0
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 48LL))(*(_QWORD *)(a1 + 104))
    && *(_DWORD *)(a1 + 140) != 4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 104) + 40LL))(
      *(_QWORD *)(a1 + 104),
      a1 + 232,
      a2,
      v23);
  }
  if ( (a3 & 2) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 32LL))(
      *(_QWORD *)(a1 + 104),
      v21,
      a2,
      0LL);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v23);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v25);
}
