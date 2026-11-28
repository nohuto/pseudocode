/*
 * XREFs of ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80
 * Callers:
 *     ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x1800A6510 (--_ECEmptyThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800AEF40 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800B0280 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x180187CB0 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180344DB0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDe.c)
 *     ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x180344DF0 (--_GCAppLayoutThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x180344E70 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x180344F00 (--_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6040 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800A6380 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800AEF40 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800B0280 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x180187CB0 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  CDCompAbstractThumbnail *v1; // rbx
  __int64 v2; // rcx
  _QWORD **v3; // rsi
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *); // rax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  struct IDCompThumbnailChild *v12; // rdx
  CDCompThumbnailBase *v13; // rcx
  __int64 v14; // rbp
  void (__fastcall *v15)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  __int64 v16; // rcx
  HTHUMBNAIL *v17; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _DWORD *v30; // rdi
  __int64 (__fastcall *v31)(__int64, volatile int *); // rax
  CEmptyThumbnail *(__fastcall *v32)(CEmptyThumbnail *, char); // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  int v71; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v74; // [rsp+48h] [rbp+10h] BYREF

  v1 = this;
  *(_QWORD *)this = &CDCompAbstractThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 144LL))(v2);
  v3 = (_QWORD **)*((_QWORD *)v1 + 56);
  v4 = 0LL;
  if ( !v3 )
    goto LABEL_17;
  v5 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *))(*v3)[4];
  if ( v5 != CDCompAbstractThumbnail::RemoveVisual )
  {
    v12 = (CDCompAbstractThumbnail *)((char *)v1 + 24);
    v13 = (CDCompThumbnailBase *)*((_QWORD *)v1 + 56);
    if ( v5 == CDCompThumbnailBase::RemoveVisual )
      CDCompThumbnailBase::RemoveVisual(v13, v12);
    else
      v5(v13, v12);
    goto LABEL_17;
  }
  v6 = *((_QWORD *)v1 + 3);
  v74 = 0LL;
  v7 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))(v6 + 24);
  if ( v7 == CDCompAbstractThumbnail::GetClippingVisual )
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v1 + 17))(
           *((_QWORD *)v1 + 17),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &v74);
  else
    v8 = v7((CDCompAbstractThumbnail *)((char *)v1 + 24), (struct IDCompositionVisual **)&v74);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8,
      v71);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v74);
LABEL_17:
    v11 = 0LL;
    goto LABEL_18;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v3[18] + 136LL))(v3[18], v74);
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9,
      v71);
  v10 = v74;
  v11 = 0LL;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_18:
  v14 = *((_QWORD *)v1 + 55);
  if ( v14 )
  {
    v15 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v14 + 40LL);
    if ( v15 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
    {
      if ( !*(_DWORD *)(v14 + 116) )
      {
        v16 = *(_QWORD *)(v14 + 16);
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
          v4 = 0LL;
          *(GUID *)(v14 + 128) = GUID_NULL;
          v17 = *(HTHUMBNAIL **)(v14 + 80);
          v18 = (unsigned __int64)(8LL * *(_QWORD *)(v14 + 88) + 7) >> 3;
          if ( v17 > &v17[*(_QWORD *)(v14 + 88)] )
            v18 = 0LL;
          if ( v18 )
          {
            v19 = v18;
            do
            {
              DwmUnregisterThumbnail(*v17);
              ++v11;
              ++v17;
            }
            while ( v11 != v19 );
            v1 = this;
          }
          v20 = *(void **)(v14 + 80);
          if ( v20 )
          {
            CoTaskMemFree(v20);
            *(_QWORD *)(v14 + 80) = 0LL;
          }
          *(_QWORD *)(v14 + 88) = 0LL;
          *(_QWORD *)(v14 + 104) = 0LL;
        }
      }
    }
    else
    {
      v15(*((CSwitchThumbnailDeviceManager **)v1 + 55), 0);
    }
  }
  v21 = *((_QWORD *)v1 + 65);
  if ( v21 )
  {
    *((_QWORD *)v1 + 65) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = *((_QWORD *)v1 + 64);
  if ( v22 )
  {
    *((_QWORD *)v1 + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = *((_QWORD *)v1 + 63);
  if ( v23 )
  {
    *((_QWORD *)v1 + 63) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = *((_QWORD *)v1 + 62);
  if ( v24 )
  {
    *((_QWORD *)v1 + 62) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = *((_QWORD *)v1 + 61);
  if ( v25 )
  {
    *((_QWORD *)v1 + 61) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = *((_QWORD *)v1 + 60);
  if ( v26 )
  {
    *((_QWORD *)v1 + 60) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = *((_QWORD *)v1 + 59);
  if ( v27 )
  {
    *((_QWORD *)v1 + 59) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = *((_QWORD *)v1 + 58);
  if ( v28 )
  {
    *((_QWORD *)v1 + 58) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = *((_QWORD *)v1 + 57);
  if ( v29 )
  {
    *((_QWORD *)v1 + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = (_DWORD *)*((_QWORD *)v1 + 56);
  if ( v30 )
  {
    *((_QWORD *)v1 + 56) = 0LL;
    v31 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v30 + 16LL);
    if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v30 + 143), v4) )
      {
        v32 = *(CEmptyThumbnail *(__fastcall **)(CEmptyThumbnail *, char))(*(_QWORD *)v30 + 56LL);
        if ( v32 == CEmptyThumbnail::`vector deleting destructor' )
        {
          v30[143] = -1073741823;
          CDCompAbstractThumbnail::~CDCompAbstractThumbnail((CDCompAbstractThumbnail *)v30);
          operator delete(v30);
        }
        else if ( (char *)v32 == (char *)CDCompCustomPaintThumbnail::`vector deleting destructor' )
        {
          CDCompCustomPaintThumbnail::`vector deleting destructor'((CDCompCustomPaintThumbnail *)v30, 1u);
        }
        else if ( (char *)v32 == (char *)CDCompWindowThumbnail::`vector deleting destructor' )
        {
          CDCompWindowThumbnail::`vector deleting destructor'((CDCompWindowThumbnail *)v30, 1u);
        }
        else if ( (char *)v32 == (char *)CSolidColorThumbnail::`vector deleting destructor' )
        {
          CSolidColorThumbnail::`vector deleting destructor'((CSolidColorThumbnail *)v30, 1u);
        }
        else
        {
          v32((CEmptyThumbnail *)v30, 1);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else if ( v31 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v30,
        v4);
    }
    else
    {
      ((void (__fastcall *)(_DWORD *))v31)(v30);
    }
  }
  v33 = *((_QWORD *)v1 + 55);
  if ( v33 )
  {
    *((_QWORD *)v1 + 55) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((char *)v1 + 432);
  v34 = *((_QWORD *)v1 + 52);
  if ( v34 )
  {
    *((_QWORD *)v1 + 52) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = *((_QWORD *)v1 + 51);
  if ( v35 )
  {
    *((_QWORD *)v1 + 51) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = *((_QWORD *)v1 + 50);
  if ( v36 )
  {
    *((_QWORD *)v1 + 50) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = *((_QWORD *)v1 + 49);
  if ( v37 )
  {
    *((_QWORD *)v1 + 49) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = *((_QWORD *)v1 + 48);
  if ( v38 )
  {
    *((_QWORD *)v1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = *((_QWORD *)v1 + 47);
  if ( v39 )
  {
    *((_QWORD *)v1 + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = *((_QWORD *)v1 + 46);
  if ( v40 )
  {
    *((_QWORD *)v1 + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = *((_QWORD *)v1 + 45);
  if ( v41 )
  {
    *((_QWORD *)v1 + 45) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = *((_QWORD *)v1 + 44);
  if ( v42 )
  {
    *((_QWORD *)v1 + 44) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = *((_QWORD *)v1 + 43);
  if ( v43 )
  {
    *((_QWORD *)v1 + 43) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = *((_QWORD *)v1 + 37);
  if ( v44 )
  {
    *((_QWORD *)v1 + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = *((_QWORD *)v1 + 36);
  if ( v45 )
  {
    *((_QWORD *)v1 + 36) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = *((_QWORD *)v1 + 35);
  if ( v46 )
  {
    *((_QWORD *)v1 + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v47 = *((_QWORD *)v1 + 34);
  if ( v47 )
  {
    *((_QWORD *)v1 + 34) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = *((_QWORD *)v1 + 33);
  if ( v48 )
  {
    *((_QWORD *)v1 + 33) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = *((_QWORD *)v1 + 32);
  if ( v49 )
  {
    *((_QWORD *)v1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = *((_QWORD *)v1 + 31);
  if ( v50 )
  {
    *((_QWORD *)v1 + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = *((_QWORD *)v1 + 30);
  if ( v51 )
  {
    *((_QWORD *)v1 + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = *((_QWORD *)v1 + 29);
  if ( v52 )
  {
    *((_QWORD *)v1 + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = *((_QWORD *)v1 + 28);
  if ( v53 )
  {
    *((_QWORD *)v1 + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = *((_QWORD *)v1 + 22);
  if ( v54 )
  {
    *((_QWORD *)v1 + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = *((_QWORD *)v1 + 21);
  if ( v55 )
  {
    *((_QWORD *)v1 + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = *((_QWORD *)v1 + 20);
  if ( v56 )
  {
    *((_QWORD *)v1 + 20) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = *((_QWORD *)v1 + 19);
  if ( v57 )
  {
    *((_QWORD *)v1 + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = *((_QWORD *)v1 + 18);
  if ( v58 )
  {
    *((_QWORD *)v1 + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 = *((_QWORD *)v1 + 17);
  if ( v59 )
  {
    *((_QWORD *)v1 + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v60 = *((_QWORD *)v1 + 16);
  if ( v60 )
  {
    *((_QWORD *)v1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = *((_QWORD *)v1 + 15);
  if ( v61 )
  {
    *((_QWORD *)v1 + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  v62 = *((_QWORD *)v1 + 14);
  if ( v62 )
  {
    *((_QWORD *)v1 + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = *((_QWORD *)v1 + 13);
  if ( v63 )
  {
    *((_QWORD *)v1 + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = *((_QWORD *)v1 + 12);
  if ( v64 )
  {
    *((_QWORD *)v1 + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v65 = *((_QWORD *)v1 + 11);
  if ( v65 )
  {
    *((_QWORD *)v1 + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  }
  v66 = *((_QWORD *)v1 + 10);
  if ( v66 )
  {
    *((_QWORD *)v1 + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  }
  v67 = *((_QWORD *)v1 + 9);
  if ( v67 )
  {
    *((_QWORD *)v1 + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  v68 = *((_QWORD *)v1 + 8);
  if ( v68 )
  {
    *((_QWORD *)v1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  }
  v69 = *((_QWORD *)v1 + 7);
  if ( v69 )
  {
    *((_QWORD *)v1 + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  }
  v70 = *((_QWORD *)v1 + 1);
  if ( v70 )
  {
    *((_QWORD *)v1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
  }
}
