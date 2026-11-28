/*
 * XREFs of SHStampIcon @ 0x18027D2FC
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800EEFB8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     StampIconForElevation @ 0x18027D690 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800DBB70 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     GetStockIconIndexAndSystemIL @ 0x180244EA0 (GetStockIconIndexAndSystemIL.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CreateSingleIconImageList @ 0x18027D0F4 (CreateSingleIconImageList.c)
 */

__int64 __fastcall SHStampIcon(HICON hIcon, SHSTOCKICONID siid, int a3, _QWORD *a4)
{
  const char *v8; // r9
  HBITMAP hbmColor; // rbx
  int StockIconIndexAndSystemIL; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // r9d
  const char *v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // esi
  int v24; // r14d
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // [rsp+40h] [rbp-59h] BYREF
  BOOL v29[2]; // [rsp+48h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+70h] [rbp-29h] BYREF
  HICON hIcona; // [rsp+78h] [rbp-21h] BYREF
  __int64 v33; // [rsp+80h] [rbp-19h] BYREF
  __int64 v34; // [rsp+88h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v36; // [rsp+94h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a4 = 0LL;
  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xE8F,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  hbmColor = piconinfo.hbmColor;
  if ( piconinfo.hbmColor )
  {
    memset_0(pv, 0, 0x20uLL);
    if ( GetObjectW(hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v12 = 3737LL;
      goto LABEL_7;
    }
    v34 = 0LL;
    v28 = v36;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
    v13 = CreateSingleIconImageList((__int64)hIcon, v28, 0x20021u, &v34);
    StockIconIndexAndSystemIL = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE9F,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v13);
LABEL_46:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
      goto LABEL_47;
    }
    hIcona = 0LL;
    if ( a3 )
    {
      v14 = HIDWORD(v36);
      if ( (int)v36 < SHIDWORD(v36) )
        v14 = v36;
      v15 = v14 / 2;
      v16 = v15;
      v29[0] = v15;
    }
    else
    {
      v16 = (int)v36 / 2;
      v29[0] = (int)v36 / 2;
      v15 = SHIDWORD(v36) / 2;
    }
    LODWORD(v17) = 0;
    v29[1] = v15;
    v18 = v15;
    v19 = "M";
    v20 = 4LL;
    do
    {
      if ( *(_DWORD *)v19 == siid )
        v17 = HIDWORD(*(_QWORD *)v19);
      v19 += 8;
      --v20;
    }
    while ( v20 );
    v21 = v17 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        v22 = 3798LL;
LABEL_33:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v22,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v23 = v36 - v16;
        v24 = HIDWORD(v36) - v18;
        goto LABEL_29;
      }
      v24 = v18;
    }
    else
    {
      if ( a3 )
      {
        v23 = v36 - v16;
        v24 = 0;
        goto LABEL_29;
      }
      v24 = 0;
    }
    v23 = v16;
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
      &hIcona,
      0LL);
    hIcona = 0LL;
    v28 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(siid, *(__int64 *)v29, (int *)&v31, &v28);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v28 + 80LL))(
                                    v28,
                                    (unsigned int)v31,
                                    0x10000LL,
                                    &hIcona);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v28);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v22 = 3803LL;
      goto LABEL_33;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v31);
    v25 = CreateSingleIconImageList((__int64)hIcona, *(__int64 *)v29, 0x20021u, &v31);
    StockIconIndexAndSystemIL = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xEDD,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v25);
LABEL_43:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v31);
LABEL_44:
      if ( hIcona )
        DestroyIcon(hIcona);
      goto LABEL_46;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v33);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v34 + 104LL))(
            v34,
            0LL,
            v31,
            0LL,
            v23,
            v24,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v33);
    StockIconIndexAndSystemIL = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v33 + 80LL))(
              v33,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v26;
      if ( v26 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_42;
      }
      v27 = 3812LL;
    }
    else
    {
      v27 = 3809LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v26);
LABEL_42:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v33);
    goto LABEL_43;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v12 = 3734LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_47:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
