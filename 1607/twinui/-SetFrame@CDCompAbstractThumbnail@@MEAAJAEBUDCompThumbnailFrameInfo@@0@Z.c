/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A9AA0
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800A7EA4 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180044570 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800AC320 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800ACF30 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800AF2B8 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800AF410 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180190754 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x180194170 (-InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801A7C00 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 *     ??1?$ScopeExitFn@V_lambda_9826dc50b821ed268616e4e5881424bb_@@@details@wil@@QEAA@XZ @ 0x180275970 (--1-$ScopeExitFn@V_lambda_9826dc50b821ed268616e4e5881424bb_@@@details@wil@@QEAA@XZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x180348A20 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3,
        unsigned int a4)
{
  __int64 *v4; // r14
  void (__fastcall *v8)(char *); // rax
  char *v9; // rcx
  CSwitchThumbnailDeviceManager *v10; // rbx
  void (__fastcall *v11)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  _DWORD *v18; // rsi
  float v19; // xmm6_4
  int v20; // ebx
  _DWORD *v21; // rdi
  float v22; // xmm6_4
  int v23; // ebx
  DCompThumbnailFrame *v24; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rbx
  __int64 v27; // r12
  _QWORD *v28; // rdx
  __int64 v29; // r9
  struct IDCompositionDesktopDevice *v30; // rdx
  __int64 v31; // r14
  int v32; // eax
  DCompThumbnailFrame *v33; // rcx
  struct IDCompositionDesktopDevice *v34; // rdx
  __int64 v35; // rsi
  int FrameVisuals; // eax
  DCompThumbnailFrame *v37; // rcx
  void (__fastcall *v38)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  CSwitchThumbnailDeviceManager *v39; // rcx
  CDCompAbstractThumbnail *v40; // rcx
  void (*v41)(void); // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // [rsp+20h] [rbp-50h]
  char *v49; // [rsp+30h] [rbp-40h] BYREF
  char v50; // [rsp+38h] [rbp-38h]
  CDCompAbstractThumbnail *v51; // [rsp+40h] [rbp-30h]
  CSwitchThumbnailDeviceManager *v52; // [rsp+48h] [rbp-28h]
  __int64 v53; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v55; // [rsp+A0h] [rbp+30h] BYREF

  v4 = (__int64 *)((char *)this - 16);
  v51 = (CDCompAbstractThumbnail *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v8 = *(void (__fastcall **)(char *))(*v4 + 8);
    v9 = (char *)this - 16;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v9);
    else
      v8(v9);
  }
  v10 = (CSwitchThumbnailDeviceManager *)v4[55];
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v4[55]);
  v52 = v10;
  if ( v10 )
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 8LL))(v10);
  v53 = 0LL;
  if ( v52 )
  {
    v11 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v52 + 24LL);
    if ( v11 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v52, &GUID_NULL);
    else
      v11(v52, &GUID_NULL);
  }
  if ( v10 )
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( !*((_QWORD *)this + 18) )
  {
    v12 = *((_QWORD *)this + 55);
    v55 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v55);
    v14 = v13;
    if ( v13 < 0 )
    {
      v43 = 1129LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
              *((_QWORD *)this - 1),
              v55,
              0LL,
              0LL);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = v55;
        if ( *((_QWORD *)this + 18) != v55 )
        {
          v16 = v55;
          if ( v55 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
            v15 = v55;
          }
          v17 = *((_QWORD *)this + 18);
          *((_QWORD *)this + 18) = v16;
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            v15 = v55;
          }
        }
        if ( v15 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_23;
      }
      v43 = 1130LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13,
      v48);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v55);
    goto LABEL_53;
  }
LABEL_23:
  v18 = (_DWORD *)((char *)this + 288);
  *((_DWORD *)this + 74) = *(_DWORD *)a3;
  if ( *((_QWORD *)this + 44) )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 288));
  v19 = *((float *)a3 + 2);
  v20 = *((_DWORD *)a3 + 1);
  if ( *((_QWORD *)this + 43) && (*v18 != v20 || *((float *)this + 73) != v19) )
  {
    GDIHelpers::InitRGB((GDIHelpers *)&v55, (struct tagRGBQUAD *)(unsigned int)(int)(float)(v19 * 255.0), v20, a4);
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(*((_QWORD *)this + 43), (unsigned int)v55);
  }
  *((float *)this + 73) = v19;
  v21 = (_DWORD *)((char *)this + 168);
  *v18 = v20;
  *((_DWORD *)this + 44) = -*(_DWORD *)a2;
  if ( *((_QWORD *)this + 29) )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 168));
  v22 = *((float *)a2 + 2);
  v23 = *((_DWORD *)a2 + 1);
  if ( *((_QWORD *)this + 28) && (*v21 != v23 || *((float *)this + 43) != v22) )
  {
    GDIHelpers::InitRGB((GDIHelpers *)&v55, (struct tagRGBQUAD *)(unsigned int)(int)(float)(v22 * 255.0), v23, a4);
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(*((_QWORD *)this + 28), (unsigned int)v55);
  }
  *((float *)this + 43) = v22;
  v24 = (DCompThumbnailFrame *)(v4 + 38);
  *v21 = v23;
  v25 = v4[60];
  if ( v25 )
  {
    DCompThumbnailFrame::SetSize(v24, v4[4], v25);
    DCompThumbnailFrame::SetSize(v4 + 23, v4[4], v4[60]);
  }
  else
  {
    v26 = v4 + 68;
    *(__int64 *)((char *)v4 + 316) = v4[4];
    v27 = 2LL;
    v28 = v4 + 68;
    v29 = 2LL;
    do
    {
      *(v28 - 27) = *v28;
      ++v28;
      --v29;
    }
    while ( v29 );
    if ( v4[46] )
      DCompThumbnailFrame::_PositionFrameVisuals(v24);
    *(__int64 *)((char *)v4 + 196) = v4[4];
    do
    {
      *(v26 - 42) = *v26;
      ++v26;
      --v27;
    }
    while ( v27 );
    if ( v4[31] )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 23));
  }
  if ( *((_QWORD *)this + 44) )
  {
LABEL_45:
    if ( *((_QWORD *)this + 29) )
    {
LABEL_52:
      v14 = 0;
      goto LABEL_53;
    }
    v34 = (struct IDCompositionDesktopDevice *)*((_QWORD *)this + 55);
    v35 = *((_QWORD *)this + 18);
    v49 = (char *)this + 168;
    v50 = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 168), v34);
    v14 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v46 = 16LL;
    }
    else
    {
      v37 = (CDCompAbstractThumbnail *)((char *)this + 168);
      if ( *((_QWORD *)this + 26) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v37);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v37);
      FrameVisuals = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v35 + 128LL))(
                       v35,
                       *((_QWORD *)this + 29),
                       0LL,
                       0LL);
      v14 = FrameVisuals;
      if ( FrameVisuals >= 0 )
      {
        v14 = 0;
LABEL_51:
        if ( v14 >= 0 )
          goto LABEL_52;
        v45 = 1150LL;
        goto LABEL_86;
      }
      v46 = 19LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals,
      v48);
    wil::details::ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>::~ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>(&v49);
    goto LABEL_51;
  }
  v30 = (struct IDCompositionDesktopDevice *)*((_QWORD *)this + 55);
  v31 = *((_QWORD *)this + 18);
  v49 = (char *)this + 288;
  v50 = 1;
  v32 = DCompThumbnailFrame::_CreateFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 288), v30);
  v14 = v32;
  if ( v32 < 0 )
  {
    v44 = 16LL;
  }
  else
  {
    v33 = (CDCompAbstractThumbnail *)((char *)this + 288);
    if ( *((_QWORD *)this + 41) )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated(v33);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic(v33);
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31 + 128LL))(
            v31,
            *((_QWORD *)this + 44),
            0LL,
            0LL);
    v14 = v32;
    if ( v32 >= 0 )
    {
      v14 = 0;
      goto LABEL_44;
    }
    v44 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v44,
    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v32,
    v48);
  wil::details::ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>::~ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>(&v49);
LABEL_44:
  if ( v14 >= 0 )
    goto LABEL_45;
  v45 = 1145LL;
LABEL_86:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v45,
    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v14,
    v48);
LABEL_53:
  if ( v52 )
  {
    v38 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v52 + 32LL);
    if ( v38 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v52, 0);
    else
      v38(v52, 0);
  }
  if ( v53 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 32LL))(v53);
    v47 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
  }
  v39 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    v41 = *(void (**)(void))(*(_QWORD *)v40 + 16LL);
    if ( (char *)v41 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v40);
    else
      v41();
  }
  return (unsigned int)v14;
}
