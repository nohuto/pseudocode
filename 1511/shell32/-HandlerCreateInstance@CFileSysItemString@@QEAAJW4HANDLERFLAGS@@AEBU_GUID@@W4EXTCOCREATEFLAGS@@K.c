/*
 * XREFs of ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180219314
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802199C8 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180461EE0 (-_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18041ED0C (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427B20 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ??$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFakeStreamForReadProbe@@@12@XZ @ 0x18045FA84 (--$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFakeStreamForReadProbe.c)
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18045FD48 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 *     ?InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524E1C (-InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524F28 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 */

__int64 __fastcall CFileSysItemString::HandlerCreateInstance(
        CFileSysItemString *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v8; // r14d
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // r15d
  __int64 v14; // rax
  HRESULT HandlerInstance; // esi
  __int64 v16; // rdx
  HRESULT v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  const struct IDFOLDER *v22; // r8
  const struct _ITEMID_CHILD *v23; // rdx
  bool v24; // r14
  struct CFSFolder *v25; // rcx
  LONG lVal; // eax
  struct IStream **v27; // r9
  _BYTE *v28; // rbx
  int v29; // eax
  __int64 v30; // rsi
  unsigned int v31; // r14d
  __int64 v32; // rax
  __int64 v33; // r14
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  void **p_ppv; // [rsp+28h] [rbp-D8h]
  unsigned int v37; // [rsp+40h] [rbp-C0h]
  int v38; // [rsp+44h] [rbp-BCh]
  int v39; // [rsp+4Ch] [rbp-B4h]
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v41[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v42; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v44[528]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v45; // [rsp+320h] [rbp+220h]

  v8 = a2;
  *a8 = 0LL;
  v11 = a5 >> 31;
  v12 = a5 & 0x7FFFFFFF;
  v45 = a5 & 0x7FFFFFFF;
  LODWORD(v42) = v11 & 1;
  ppv = 0LL;
  v13 = (a2 & 2) != 0;
  v37 = v13;
  if ( (a2 & 0x80000) != 0 )
  {
    v13 |= 4u;
    v37 = v13;
  }
  if ( (a2 & 0x100000) != 0 )
  {
    v13 |= 0x18u;
    v37 = v13;
  }
  v14 = *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 - *a3;
  if ( *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 == *a3 )
    v14 = *(_QWORD *)CLSID_TypedDataThumbnailHandler.Data4 - a3[1];
  if ( !v14 )
  {
    if ( !*((_QWORD *)a1 + 70) )
    {
      HandlerInstance = -2147175934;
      goto LABEL_81;
    }
    v8 = a2 | 4;
  }
  p_ppv = &ppv;
  SecuritySet[1] = HIDWORD(a7);
  HandlerInstance = CreateHandlerInstance(*((_QWORD *)a1 + 70), v8);
  if ( HandlerInstance < 0 )
    goto LABEL_81;
  v16 = *((_QWORD *)a1 + 71);
  if ( v16 )
  {
    LODWORD(p_ppv) = v13;
    SecuritySet[0] = v12;
    v17 = InitializeFileHandlerWithStream(ppv, v16, a3, 0LL, *(_QWORD *)SecuritySet, p_ppv);
    goto LABEL_78;
  }
  HandlerInstance = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)(*((_QWORD *)a1 + 72)
                                                                                             + 312LL)
                                                                                 + 72LL))(
                      *((_QWORD *)a1 + 72) + 312LL,
                      *((_QWORD *)a1 + 75),
                      v44,
                      260LL);
  if ( HandlerInstance < 0 )
    goto LABEL_81;
  v18 = v45;
  if ( (v8 & 8) != 0 || !a6 || (v45 & 2) != 0 || (v8 & 0x40000) != 0 )
    goto LABEL_23;
  if ( (v8 & 0x200000) != 0 )
  {
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)a6 + 32LL))(a6, v44, 0LL, 0LL);
LABEL_23:
    v19 = v37;
    goto LABEL_24;
  }
  v19 = v37;
  v13 = v37 | 8;
  if ( (v8 & 0x100000) != 0 )
    v13 = v37 | 0x18;
LABEL_24:
  HandlerInstance = -2147467262;
  v20 = *a7 - *(_QWORD *)&IID_IShellLinkW.Data1;
  if ( *a7 == *(_QWORD *)&IID_IShellLinkW.Data1 )
    v20 = a7[1] - *(_QWORD *)IID_IShellLinkW.Data4;
  if ( v20 )
  {
    v21 = *a7 - *(_QWORD *)&IID_IShellLinkA.Data1;
    if ( *a7 == *(_QWORD *)&IID_IShellLinkA.Data1 )
      v21 = a7[1] - *(_QWORD *)IID_IShellLinkA.Data4;
    if ( v21 )
    {
      v39 = 0;
LABEL_33:
      v38 = v8 & 0x40000;
      if ( (v8 & 0x40000) == 0 )
      {
        if ( !CFileSysItemString::FileHasPlaceholderReparsePointTag(a1) || (v45 & 3) == 0 )
          goto LABEL_55;
        v22 = (const struct IDFOLDER *)*((_QWORD *)a1 + 73);
        v23 = (const struct _ITEMID_CHILD *)*((_QWORD *)a1 + 75);
        v24 = 1;
        v25 = (struct CFSFolder *)*((_QWORD *)a1 + 72);
        pvar.vt = 0;
        HandlerInstance = CFSFolder::_GetItemOfflineStatus(v25, v23, v22, &pvar);
        if ( HandlerInstance >= 0 )
        {
          lVal = 0;
          if ( pvar.vt == 19 )
            lVal = pvar.lVal;
          if ( lVal )
            HandlerInstance = -2147020546;
          if ( HandlerInstance >= 0 )
          {
            *(_QWORD *)v41 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v41);
            HandlerInstance = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderOnlyStream(
                                (Windows::Internal::FilePlaceholderHelper *)v44,
                                (const unsigned __int16 *)v45,
                                (unsigned int)v41,
                                v27);
            v24 = HandlerInstance != -2147022976;
            if ( HandlerInstance >= 0 )
            {
              if ( (_BYTE)v42 )
              {
                Microsoft::WRL::Details::Make<CFakeStreamForReadProbe>(&v42);
                v28 = v42;
                if ( v42 )
                {
                  LODWORD(p_ppv) = v13;
                  SecuritySet[0] = v45;
                  HandlerInstance = InitializeFileHandlerWithStream(ppv, v42, a3, v44, *(_QWORD *)SecuritySet, p_ppv);
                  if ( HandlerInstance >= 0 )
                    goto LABEL_50;
                  if ( v28[40] )
                    HandlerInstance = 0;
                  if ( HandlerInstance >= 0 )
                  {
LABEL_50:
                    ATL::AtlComPtrAssign((struct IUnknown **)&ppv, 0LL);
                    HandlerInstance = PSCreateMemoryPropertyStore(&GUID_00000000_0000_0000_c000_000000000046, &ppv);
                  }
                  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v28 + 16LL))(v28);
                  v18 = v45;
                }
                else
                {
                  HandlerInstance = -2147024882;
                }
              }
              else
              {
                LODWORD(p_ppv) = v13;
                SecuritySet[0] = v45;
                HandlerInstance = InitializeFileHandlerWithStream(
                                    ppv,
                                    *(_QWORD *)v41,
                                    a3,
                                    v44,
                                    *(_QWORD *)SecuritySet,
                                    p_ppv);
              }
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v41);
          }
        }
        PropVariantClear(&pvar);
        if ( !v24 )
        {
LABEL_55:
          LODWORD(p_ppv) = v13;
          SecuritySet[0] = v18;
          HandlerInstance = InitializeFileHandlerWithStream(ppv, 0LL, a3, v44, *(_QWORD *)SecuritySet, p_ppv);
        }
      }
      goto LABEL_56;
    }
  }
  v39 = 1;
  v38 = v8 & 0x40000;
  if ( (v8 & 0x40000) != 0 )
    goto LABEL_33;
  HandlerInstance = InitializeFileHandlerWithFile(ppv, v44, v45, v19);
  if ( (unsigned int)(HandlerInstance + 2147467263) <= 1 )
    goto LABEL_33;
LABEL_56:
  if ( (unsigned int)(HandlerInstance + 2147467263) <= 1 && (v13 & 8) != 0 )
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)a6 + 32LL))(a6, v44, 0LL, 0LL);
  if ( (unsigned int)(HandlerInstance + 2147467263) > 1 )
  {
    v31 = v45;
  }
  else
  {
    v42 = 0LL;
    v29 = (**(__int64 (__fastcall ***)(void *, GUID *, _BYTE **))ppv)(
            ppv,
            &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
            &v42);
    HandlerInstance = v29;
    if ( v29 < 0 )
    {
      if ( (unsigned int)(v29 + 2147467263) <= 1 )
      {
        *(_QWORD *)v41 = 0LL;
        HandlerInstance = (**(__int64 (__fastcall ***)(void *, GUID *, unsigned int *))ppv)(
                            ppv,
                            &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                            v41);
        if ( HandlerInstance >= 0 )
        {
          v32 = *((_QWORD *)a1 + 72);
          v33 = v32 + 48;
          if ( !v32 )
            v33 = 0LL;
          HandlerInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)v41 + 24LL))(
                              *(_QWORD *)v41,
                              0LL,
                              v33,
                              *((_QWORD *)a1 + 75));
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v41);
      }
      v31 = v45;
    }
    else
    {
      v30 = *((_QWORD *)a1 + 75);
      *(_QWORD *)v41 = 0LL;
      HandlerInstance = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, unsigned int *))(*(_QWORD *)(*((_QWORD *)a1 + 72) + 248LL)
                                                                                            + 24LL))(
                          *((_QWORD *)a1 + 72) + 248LL,
                          v30,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          v41);
      v31 = v45;
      if ( HandlerInstance >= 0 )
        HandlerInstance = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))(*(_QWORD *)v42 + 24LL))(
                            v42,
                            *(_QWORD *)v41,
                            v45);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v41);
    }
    if ( v42 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  if ( (unsigned int)(HandlerInstance + 2147467263) > 1 || v39 || v38 )
    goto LABEL_79;
  v17 = InitializeFileHandlerWithFile(ppv, v44, v31, v37);
LABEL_78:
  HandlerInstance = v17;
LABEL_79:
  if ( HandlerInstance >= 0 )
    HandlerInstance = (**(__int64 (__fastcall ***)(void *, _QWORD *, _QWORD *))ppv)(ppv, a7, a8);
LABEL_81:
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
  return (unsigned int)HandlerInstance;
}
