/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800ABA60
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADA40 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B0578 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180187DCC (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180346758 (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803468BC (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180346968 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ??1?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F090 (--1-$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800A6430 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180345D98 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  struct ISwitchThumbnailFactory *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdi
  int v23; // eax
  unsigned int v24; // edi
  __int64 v26; // rdi
  _QWORD *v27; // r15
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  __int64 v35; // rcx
  __int64 v36; // rdi
  int v37; // edi
  __int64 v38; // rcx
  __int64 v39; // rbp
  int v40; // eax
  unsigned int v41; // ebp
  wil::details::in1diag3 *v42; // rcx
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // edi
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdi
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rdi
  int v62; // eax
  int v63; // eax
  void (__fastcall *v64)(struct IDCompThumbnailParent *); // rax
  __int64 v65; // rcx
  struct IDCompThumbnailChild *v66; // rcx
  CDCompThumbnailBase *v67; // rbx
  __int64 (__fastcall *v68)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *); // rax
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  struct ISwitchThumbnailFactory *v74; // rcx
  int v75; // eax
  __int64 v76; // rcx
  int v77; // [rsp+20h] [rbp-58h]
  _QWORD v78[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v80; // [rsp+80h] [rbp+8h] BYREF
  __int64 v81; // [rsp+88h] [rbp+10h]

  if ( *((struct ISwitchThumbnailDeviceManager **)this + 55) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = *((_QWORD *)this + 55);
    *((_QWORD *)this + 55) = a4;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  v11 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v12 = *((_QWORD *)this + 57);
  *((_QWORD *)this + 57) = v11;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 88LL))(a4);
  v14 = v13;
  if ( *((_QWORD *)this + 58) != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = *((_QWORD *)this + 58);
    *((_QWORD *)this + 58) = v14;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 96LL))(a4);
  v17 = v16;
  if ( *((_QWORD *)this + 59) != v16 )
  {
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v18 = *((_QWORD *)this + 59);
    *((_QWORD *)this + 59) = v17;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = a5;
  v81 = (__int64)*a2;
  *((_QWORD *)this + 4) = v81;
  if ( *((struct ISwitchThumbnailFactory **)this + 54) != v19 )
  {
    if ( v19 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = v19;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = *((_QWORD *)this + 1);
  v22 = *((_QWORD *)this + 57);
  if ( v21 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 48LL))(v22, (char *)this + 8);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v23,
      v77);
    return v24;
  }
  v26 = *((_QWORD *)this + 57);
  v27 = (_QWORD *)((char *)this + 144);
  v28 = *((_QWORD *)this + 18);
  if ( v28 )
  {
    *v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 48LL))(v26, (char *)this + 144);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v29,
      v77);
    return v30;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
          *((_QWORD *)this + 1),
          *v27,
          0LL,
          0LL);
  v32 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v31,
      v77);
    return v32;
  }
  v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v27 + 128LL))(
          *v27,
          *((_QWORD *)this + 16),
          0LL,
          0LL);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v33,
      v77);
    return v34;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v35 = *((_QWORD *)this + 8);
    v36 = *((_QWORD *)this + 57);
    if ( v35 )
    {
      *((_QWORD *)this + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v37 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 80LL))(v36, (char *)this + 64);
    if ( v37 < 0 )
      goto LABEL_101;
  }
  v37 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8));
  if ( v37 < 0
    || (v37 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8)), v37 < 0) )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v37,
      v77);
    return (unsigned int)v37;
  }
  v38 = *((_QWORD *)this + 7);
  v39 = *((_QWORD *)this + 57);
  if ( v38 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v40 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 88LL))(v39, (char *)this + 56);
  v41 = v40;
  if ( v40 < 0 )
  {
    v42 = retaddr;
    v43 = (unsigned int)v40;
    v44 = 126LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      v42,
      (void *)v44,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)v43,
      v77);
    return v41;
  }
  *((_QWORD *)this + 68) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 69) = 0x3FF0000000000000LL;
  v45 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
  v41 = v45;
  if ( v45 < 0 )
  {
    v42 = retaddr;
    v43 = (unsigned int)v45;
    v44 = 129LL;
    goto LABEL_47;
  }
  v46 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 48LL))(*((_QWORD *)this + 7));
  v41 = v46;
  if ( v46 < 0 )
  {
    v42 = retaddr;
    v43 = (unsigned int)v46;
    v44 = 130LL;
    goto LABEL_47;
  }
  v47 = *((_QWORD *)this + 57);
  v78[0] = *((_QWORD *)this + 8);
  v78[1] = *((_QWORD *)this + 7);
  v80 = 0LL;
  v48 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v47 + 120LL))(v47, v78, 2LL, &v80);
  v49 = v48;
  if ( v48 >= 0 )
  {
    v52 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v27 + 56LL))(*v27, v80);
    v49 = v52;
    if ( v52 >= 0 )
    {
      v53 = *((_QWORD *)this + 22);
      v54 = *((_QWORD *)this + 57);
      if ( v53 )
      {
        *((_QWORD *)this + 22) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v55 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v54 + 168LL))(v54, (char *)this + 176);
      v49 = v55;
      if ( v55 >= 0 )
      {
        v56 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 32LL))(*((_QWORD *)this + 22));
        v49 = v56;
        if ( v56 >= 0 )
        {
          v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(
                  *((_QWORD *)this + 1),
                  *((_QWORD *)this + 22));
          v49 = v57;
          if ( v57 >= 0 )
          {
            *((_QWORD *)this + 66) = 0LL;
            *((_QWORD *)this + 67) = 0LL;
            v58 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
            v49 = v58;
            if ( v58 >= 0 )
            {
              v59 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
              v49 = v59;
              if ( v59 >= 0 )
              {
                v60 = *((_QWORD *)this + 17);
                v61 = *((_QWORD *)this + 57);
                if ( v60 )
                {
                  *((_QWORD *)this + 17) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                }
                v62 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v61 + 48LL))(v61, (char *)this + 136);
                v49 = v62;
                if ( v62 >= 0 )
                {
                  v63 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 17) + 128LL))(
                          *((_QWORD *)this + 17),
                          *((_QWORD *)this + 1),
                          0LL,
                          0LL);
                  v49 = v63;
                  if ( v63 >= 0 )
                  {
                    if ( *((struct IDCompThumbnailParent **)this + 56) != a3 )
                    {
                      if ( a3 )
                      {
                        v64 = *(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)a3 + 8LL);
                        if ( (char *)v64 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
                          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a3);
                        else
                          v64(a3);
                      }
                      v65 = *((_QWORD *)this + 56);
                      *((_QWORD *)this + 56) = a3;
                      if ( v65 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                    }
                    v66 = (CDCompAbstractThumbnail *)((char *)this + 24);
                    v67 = (CDCompThumbnailBase *)*((_QWORD *)this + 56);
                    v68 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *))(*(_QWORD *)v67 + 24LL);
                    if ( v68 == CDCompAbstractThumbnail::AddVisual )
                    {
                      v69 = *(_QWORD *)v66;
                      a5 = 0LL;
                      v70 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, struct ISwitchThumbnailFactory **))(v69 + 24))(
                              v66,
                              &a5);
                      v49 = v70;
                      if ( v70 >= 0 )
                      {
                        v71 = *((_QWORD *)v67 + 18);
                        v81 = 0LL;
                        v72 = (*(__int64 (__fastcall **)(__int64, struct ISwitchThumbnailFactory *, _QWORD, _QWORD))(*(_QWORD *)v71 + 128LL))(
                                v71,
                                a5,
                                0LL,
                                0LL);
                        v49 = v72;
                        if ( v72 < 0 )
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xB2,
                            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                            (const char *)(unsigned int)v72,
                            v77);
                        v73 = v81;
                        if ( v81 )
                        {
                          v81 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
                        }
                        v74 = a5;
                        if ( a5 )
                        {
                          a5 = 0LL;
                          (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v74 + 16LL))(v74);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xA5,
                          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                          (const char *)(unsigned int)v70,
                          v77);
                        Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(&a5);
                      }
                    }
                    else
                    {
                      if ( v68 == CDCompThumbnailBase::AddVisual )
                        v75 = CDCompThumbnailBase::AddVisual(v67, v66, 0, 0LL);
                      else
                        v75 = v68(v67, v66, 0, 0LL);
                      v49 = v75;
                    }
                    if ( v49 >= 0 )
                      goto LABEL_98;
                    v50 = (unsigned int)v49;
                    v51 = 158LL;
                  }
                  else
                  {
                    v50 = (unsigned int)v63;
                    v51 = 153LL;
                  }
                }
                else
                {
                  v50 = (unsigned int)v62;
                  v51 = 152LL;
                }
              }
              else
              {
                v50 = (unsigned int)v59;
                v51 = 147LL;
              }
            }
            else
            {
              v50 = (unsigned int)v58;
              v51 = 146LL;
            }
          }
          else
          {
            v50 = (unsigned int)v57;
            v51 = 141LL;
          }
        }
        else
        {
          v50 = (unsigned int)v56;
          v51 = 140LL;
        }
      }
      else
      {
        v50 = (unsigned int)v55;
        v51 = 139LL;
      }
    }
    else
    {
      v50 = (unsigned int)v52;
      v51 = 136LL;
    }
  }
  else
  {
    v50 = (unsigned int)v48;
    v51 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v51,
    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)v50,
    v77);
LABEL_98:
  v76 = v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
  }
  return (unsigned int)v49;
}
