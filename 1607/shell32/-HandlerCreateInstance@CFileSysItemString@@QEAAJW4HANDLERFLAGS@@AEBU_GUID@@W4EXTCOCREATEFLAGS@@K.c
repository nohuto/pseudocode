/*
 * XREFs of ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18047CB24 (-_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREAT.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180439CB8 (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ??$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFakeStreamForReadProbe@@@12@XZ @ 0x18047BF38 (--$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFakeStreamForReadProbe.c)
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18047C0E8 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 *     ?InitializeFileHandlerWithStreamEx@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18047C4C4 (-InitializeFileHandlerWithStreamEx@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHAND.c)
 *     ?InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502448 (-InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 */

__int64 __fastcall CFileSysItemString::HandlerCreateInstance(
        CFileSysItemString *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v8; // ebx
  _QWORD *v10; // rsi
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  __int64 v14; // rax
  HRESULT ItemOfflineStatus; // edi
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  VARTYPE v20; // r10
  const struct IDFOLDER *v21; // r8
  const struct _ITEMID_CHILD *v22; // rdx
  bool v23; // bl
  struct CFSFolder *v24; // rcx
  LONG lVal; // eax
  struct IStream **v26; // r9
  _BYTE *v27; // rbx
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  bool v37; // [rsp+40h] [rbp-C0h]
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+54h] [rbp-ACh]
  int v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  _QWORD *v42; // [rsp+68h] [rbp-98h]
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v44[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v45; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v47[528]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = a2;
  v10 = a7;
  v41 = a6;
  v42 = a8;
  v38 = 0;
  *a8 = 0LL;
  v12 = a5 & 0x7FFFFFFF;
  ppv = 0LL;
  LODWORD(v45) = a5 < 0;
  v13 = (a2 & 2) != 0;
  if ( (a2 & 0x80000) != 0 )
    v13 |= 4u;
  if ( (a2 & 0x100000) != 0 )
    v13 |= 0x18u;
  v14 = *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 - *a3;
  if ( *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 == *a3 )
    v14 = *(_QWORD *)CLSID_TypedDataThumbnailHandler.Data4 - a3[1];
  if ( !v14 )
  {
    if ( !*((_QWORD *)a1 + 70) )
    {
      ItemOfflineStatus = -2147175934;
      goto LABEL_87;
    }
    v8 = a2 | 4;
  }
  ItemOfflineStatus = CreateHandlerInstance(*((_QWORD *)a1 + 70), v8, a3, 2LL, a7, &ppv, &v38);
  if ( ItemOfflineStatus < 0 )
    goto LABEL_87;
  v16 = *((_QWORD *)a1 + 71);
  if ( !v16 )
  {
    ItemOfflineStatus = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)(*((_QWORD *)a1 + 72)
                                                                                                 + 312LL)
                                                                                     + 72LL))(
                          *((_QWORD *)a1 + 72) + 312LL,
                          *((_QWORD *)a1 + 75),
                          v47,
                          260LL);
    if ( ItemOfflineStatus < 0 )
      goto LABEL_87;
    v17 = v13;
    if ( (v8 & 8) == 0 && v41 && (a5 & 2) == 0 && (v8 & 0x40000) == 0 )
    {
      if ( (v8 & 0x200000) != 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)v41 + 32LL))(v41, v47, 0LL, 0LL);
      }
      else
      {
        v17 = v13 | 8;
        if ( (v8 & 0x100000) != 0 )
          v17 = v13 | 0x18;
      }
    }
    ItemOfflineStatus = -2147467262;
    v18 = *a7 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *a7 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v18 = a7[1] - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( !v18 )
      goto LABEL_30;
    v19 = *a7 - *(_QWORD *)&IID_IShellLinkA.Data1;
    if ( *a7 == *(_QWORD *)&IID_IShellLinkA.Data1 )
      v19 = a7[1] - *(_QWORD *)IID_IShellLinkA.Data4;
    if ( v19 )
    {
      v39 = 0;
    }
    else
    {
LABEL_30:
      v39 = 1;
      v40 = v8 & 0x40000;
      if ( (v8 & 0x40000) == 0 )
      {
        ItemOfflineStatus = InitializeFileHandlerWithFile(ppv, v47, v12, v13);
        if ( (unsigned int)(ItemOfflineStatus + 2147467263) > 1 )
          goto LABEL_56;
      }
    }
    v40 = v8 & 0x40000;
    if ( (v8 & 0x40000) == 0 )
    {
      if ( !CFileSysItemString::FileHasPlaceholderReparsePointTag(a1) || (a5 & 3) == 0 )
        goto LABEL_55;
      v21 = (const struct IDFOLDER *)*((_QWORD *)a1 + 73);
      v22 = (const struct _ITEMID_CHILD *)*((_QWORD *)a1 + 75);
      v23 = 1;
      v24 = (struct CFSFolder *)*((_QWORD *)a1 + 72);
      pvar.vt = v20;
      ItemOfflineStatus = CFSFolder::_GetItemOfflineStatus(v24, v22, v21, &pvar);
      if ( ItemOfflineStatus >= 0 )
      {
        lVal = 0;
        if ( pvar.vt == 19 )
          lVal = pvar.lVal;
        if ( lVal )
          ItemOfflineStatus = -2147020546;
        if ( ItemOfflineStatus >= 0 )
        {
          *(_QWORD *)v44 = 0LL;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v44);
          ItemOfflineStatus = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderOnlyStream(
                                (Windows::Internal::FilePlaceholderHelper *)v47,
                                (const unsigned __int16 *)v12,
                                (unsigned int)v44,
                                v26);
          v23 = ItemOfflineStatus != -2147022976;
          v37 = v23;
          if ( ItemOfflineStatus >= 0 )
          {
            if ( (_BYTE)v45 )
            {
              Microsoft::WRL::Details::Make<CFakeStreamForReadProbe>(&v45);
              v27 = v45;
              if ( v45 )
              {
                ItemOfflineStatus = InitializeFileHandlerWithStreamEx(ppv, v45, a3, v47, v12, v17);
                if ( ItemOfflineStatus >= 0 )
                  goto LABEL_49;
                if ( v27[40] )
                  ItemOfflineStatus = 0;
                if ( ItemOfflineStatus >= 0 )
                {
LABEL_49:
                  ATL::AtlComPtrAssign((struct IUnknown **)&ppv, 0LL);
                  ItemOfflineStatus = PSCreateMemoryPropertyStore(&GUID_00000000_0000_0000_c000_000000000046, &ppv);
                }
                (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 16LL))(v27);
              }
              else
              {
                ItemOfflineStatus = -2147024882;
              }
              v23 = v37;
            }
            else
            {
              ItemOfflineStatus = InitializeFileHandlerWithStreamEx(ppv, *(_QWORD *)v44, a3, v47, v12, v17);
            }
          }
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v44);
        }
      }
      PropVariantClear(&pvar);
      if ( !v23 )
LABEL_55:
        ItemOfflineStatus = InitializeFileHandlerWithStreamEx(ppv, 0LL, a3, v47, v12, v17);
    }
LABEL_56:
    if ( (unsigned int)(ItemOfflineStatus + 2147467263) <= 1 && (v17 & 8) != 0 )
      (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)v41 + 32LL))(v41, v47, 0LL, 0LL);
    v28 = v38;
    if ( (unsigned int)(ItemOfflineStatus + 2147467263) > 1 )
      goto LABEL_79;
    if ( v38 )
    {
      v29 = *(_QWORD *)&CLSID_PropertyThumbnailHandler.Data1 - *a3;
      if ( *(_QWORD *)&CLSID_PropertyThumbnailHandler.Data1 == *a3 )
        v29 = *(_QWORD *)CLSID_PropertyThumbnailHandler.Data4 - a3[1];
      if ( v29 )
      {
        v30 = *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 - *a3;
        if ( *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 == *a3 )
          v30 = *(_QWORD *)CLSID_TypedDataThumbnailHandler.Data4 - a3[1];
        if ( v30 )
          goto LABEL_79;
      }
    }
    v45 = 0LL;
    v31 = (**(__int64 (__fastcall ***)(void *, GUID *, _BYTE **))ppv)(
            ppv,
            &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
            &v45);
    ItemOfflineStatus = v31;
    if ( v31 < 0 )
    {
      if ( (unsigned int)(v31 + 2147467263) > 1 )
        goto LABEL_77;
      *(_QWORD *)v44 = 0LL;
      ItemOfflineStatus = (**(__int64 (__fastcall ***)(void *, GUID *, unsigned int *))ppv)(
                            ppv,
                            &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                            v44);
      if ( ItemOfflineStatus >= 0 )
      {
        v34 = *((_QWORD *)a1 + 72);
        v35 = v34 + 48;
        if ( !v34 )
          v35 = 0LL;
        ItemOfflineStatus = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)v44 + 24LL))(
                              *(_QWORD *)v44,
                              0LL,
                              v35,
                              *((_QWORD *)a1 + 75));
      }
    }
    else
    {
      v32 = *((_QWORD *)a1 + 75);
      v33 = *((_QWORD *)a1 + 72) + 248LL;
      *(_QWORD *)v44 = 0LL;
      ItemOfflineStatus = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, unsigned int *))(*(_QWORD *)v33 + 24LL))(
                            v33,
                            v32,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            v44);
      if ( ItemOfflineStatus >= 0 )
        ItemOfflineStatus = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))(*(_QWORD *)v45 + 24LL))(
                              v45,
                              *(_QWORD *)v44,
                              v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v44);
LABEL_77:
    if ( v45 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v45 + 16LL))(v45);
LABEL_79:
    if ( (unsigned int)(ItemOfflineStatus + 2147467263) <= 1 && !v39 && !v28 && !v40 )
      ItemOfflineStatus = InitializeFileHandlerWithFile(ppv, v47, v12, v13);
    v10 = a7;
    goto LABEL_85;
  }
  ItemOfflineStatus = InitializeFileHandlerWithStream(ppv, v16, a3, 0LL, v12, v13);
LABEL_85:
  if ( ItemOfflineStatus >= 0 )
    ItemOfflineStatus = (**(__int64 (__fastcall ***)(void *, _QWORD *, _QWORD *))ppv)(ppv, v10, v42);
LABEL_87:
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
  return (unsigned int)ItemOfflineStatus;
}
