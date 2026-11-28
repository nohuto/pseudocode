/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000F720
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?Start2DAnimation@CMultitaskingViewElementBase@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800122C0 (-Start2DAnimation@CMultitaskingViewElementBase@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x18000F3F0 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F65C (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F974 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800AC320 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800ACDB0 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800ACF30 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18027071C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  CDCompAbstractThumbnail *v3; // rdi
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  CSwitchThumbnailDeviceManager *v9; // rbx
  CSwitchThumbnailDeviceManager *v10; // rcx
  void (__fastcall *v11)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rax
  int inited; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  struct IUIAnimationStoryboard2 *v16; // rbx
  unsigned int v17; // esi
  CSwitchThumbnailDeviceManager *v18; // rcx
  void (*v19)(void); // rax
  __int64 v20; // rdx
  CSwitchThumbnailDeviceManager *v21; // rcx
  void (__fastcall *v22)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  void (*v23)(void); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-30h]
  CDCompAbstractThumbnail *v29; // [rsp+30h] [rbp-20h]
  CSwitchThumbnailDeviceManager *v30; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUIAnimationStoryboard2 *v32; // [rsp+70h] [rbp+20h] BYREF

  v3 = (CDCompAbstractThumbnail *)(a1 - 16);
  v29 = (CDCompAbstractThumbnail *)(a1 - 16);
  if ( a1 != 16 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
    v8 = a1 - 16;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v8);
    else
      v7(v8);
  }
  v9 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)v3 + 55);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)v3 + 55));
  v30 = v9;
  v10 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = v9;
  }
  if ( v10 )
  {
    v11 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v10 + 24LL);
    if ( v11 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v10, &GUID_NULL);
    else
      v11(v10, &GUID_NULL);
  }
  if ( v9 )
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 16LL))(v9);
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v3);
  if ( inited < 0 )
  {
    v25 = 643LL;
  }
  else
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v3, v13, v14);
    if ( inited >= 0 )
    {
      v32 = 0LL;
      v15 = CDCompAbstractThumbnail::_CreateStoryboard(v3, &v32, a2, a3);
      v16 = v32;
      v17 = v15;
      if ( v15 < 0 )
      {
        v27 = 652LL;
      }
      else
      {
        CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
          v3,
          a2,
          1u,
          v32,
          *(struct IUIAnimationVariable2 **)(a1 + 464));
        CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
          v3,
          a2,
          2u,
          v16,
          *(struct IUIAnimationVariable2 **)(a1 + 488));
        v18 = *(CSwitchThumbnailDeviceManager **)(a1 + 424);
        v19 = *(void (**)(void))(*(_QWORD *)v18 + 64LL);
        if ( (char *)v19 == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
          CSwitchThumbnailDeviceManager::GetAnimationTime(v18);
        else
          v19();
        v15 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v16->lpVtbl->Schedule)(
                v16,
                v20,
                0LL);
        v17 = v15;
        if ( v15 >= 0 )
        {
LABEL_19:
          if ( v16 )
            ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v16->lpVtbl->Release)(v16);
          goto LABEL_21;
        }
        v27 = 655LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v15,
        v28);
      goto LABEL_19;
    }
    v25 = 644LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)inited,
    v28);
  v26 = *(_QWORD *)(a1 + 488);
  if ( v26 )
  {
    *(_QWORD *)(a1 + 488) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v3);
  v17 = -2147024882;
LABEL_21:
  v21 = v30;
  if ( v30 )
  {
    v22 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v30 + 32LL);
    if ( v22 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v30, 0);
    else
      v22(v30, 0);
    v21 = v30;
  }
  if ( v21 )
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v29 )
  {
    v23 = *(void (**)(void))(*(_QWORD *)v29 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v29);
    else
      v23();
  }
  return v17;
}
