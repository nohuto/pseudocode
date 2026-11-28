/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800AEFB0
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ??$LambdaCustomPaintProc@V_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18003C2E0 (--$LambdaCustomPaintProc@V_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_@@PEAUID2D1DeviceContext@@@@Y.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800AC320 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800ACF30 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??$LambdaCustomPaintProc@V_lambda_d93370de5b86421105ceea3081242616_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800AF1F0 (--$LambdaCustomPaintProc@V_lambda_d93370de5b86421105ceea3081242616_@@PEAUID2D1DeviceContext@@@@Y.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(struct ID2D1DeviceContext *a1, const struct tagSIZE *a2, __int64 a3),
        __int64 a3)
{
  CDCompAbstractThumbnail *v3; // rdi
  void (__fastcall *v7)(char *); // rax
  char *v8; // rcx
  struct _GUID *v9; // rbx
  void (__fastcall *v10)(struct _GUID *, const struct _GUID *); // rax
  __int64 v11; // rcx
  volatile int *v12; // rdx
  int v13; // r12d
  const struct tagSIZE *v14; // rdx
  struct ID2D1DeviceContext *v15; // rcx
  void (__fastcall *v16)(CSwitchThumbnailDeviceManager *, bool); // rax
  unsigned int (__fastcall *v17)(CDCompAbstractThumbnail *, volatile int *); // rax
  struct ID2D1DeviceContext *v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h] BYREF
  float v22; // [rsp+50h] [rbp-10h]
  float v23; // [rsp+54h] [rbp-Ch]

  v3 = (CDCompCustomPaintThumbnail *)((char *)this - 16);
  if ( this != (CDCompCustomPaintThumbnail *)16 )
  {
    v7 = *(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL);
    v8 = (char *)this - 16;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v8);
    else
      v7(v8);
  }
  v9 = (struct _GUID *)*((_QWORD *)v3 + 55);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)&v9->Data1 + 8LL))(*((_QWORD *)v3 + 55));
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v9->Data1 + 8LL))(v9);
    v10 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v9->Data1 + 24LL);
    if ( v10 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v9, &GUID_NULL);
    else
      v10(v9, &GUID_NULL);
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  v11 = *((_QWORD *)this + 70);
  v19 = 0LL;
  v20 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ID2D1DeviceContext **, __int64 *))(*(_QWORD *)v11 + 24LL))(
          v11,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v19,
          &v20);
  if ( v13 >= 0 )
  {
    v22 = (float)(int)v20;
    v23 = (float)SHIDWORD(v20);
    v21 = _xmm;
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, __int128 *))(*(_QWORD *)v19 + 240LL))(v19, &v21);
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v19 + 376LL))(v19, 0LL);
    v14 = (const struct tagSIZE *)((char *)this + 568);
    if ( (char *)a2 == (char *)LambdaCustomPaintProc<_lambda_d93370de5b86421105ceea3081242616_,ID2D1DeviceContext *> )
    {
      LambdaCustomPaintProc<_lambda_d93370de5b86421105ceea3081242616_,ID2D1DeviceContext *>(v19, v14, a3);
    }
    else if ( a2 == LambdaCustomPaintProc<_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_,ID2D1DeviceContext *> )
    {
      LambdaCustomPaintProc<_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_,ID2D1DeviceContext *>(v19, v14, a3);
    }
    else
    {
      a2(v19, v14, a3);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 32LL))(*((_QWORD *)this + 70));
  }
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v9 )
  {
    v16 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *, bool))(*(_QWORD *)&v9->Data1 + 32LL);
    if ( v16 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates((CSwitchThumbnailDeviceManager *)v9, 0);
    else
      v16((CSwitchThumbnailDeviceManager *)v9, 0);
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  v17 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v3 + 16LL);
  if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v3,
      v12);
  else
    ((void (__fastcall *)(CDCompAbstractThumbnail *))v17)(v3);
  return (unsigned int)v13;
}
