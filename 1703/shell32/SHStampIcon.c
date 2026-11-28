/*
 * XREFs of SHStampIcon @ 0x18022F0D0
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180038E4C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x18022F470 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800C26EC (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801E9DC4 (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x18022EEE4 (CreateSingleIconImageList.c)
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
  __int64 v18; // r10
  const char *v19; // rdx
  int v20; // ecx
  int v21; // edi
  int v22; // esi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+50h] [rbp-59h] BYREF
  __int64 v27; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v29; // [rsp+80h] [rbp-29h] BYREF
  HICON hIcona; // [rsp+88h] [rbp-21h] BYREF
  __int64 v31; // [rsp+90h] [rbp-19h] BYREF
  __int64 v32; // [rsp+98h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v34; // [rsp+A4h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE28,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  hbmColor = piconinfo.hbmColor;
  if ( piconinfo.hbmColor )
  {
    memset_0(pv, 0, 0x20uLL);
    if ( GetObjectW(hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v12 = 3634LL;
      goto LABEL_7;
    }
    v32 = 0LL;
    v26 = v34;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v13 = CreateSingleIconImageList((__int64)hIcon, v26, 0x20021u, &v32);
    StockIconIndexAndSystemIL = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE38,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v13);
LABEL_45:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_46;
    }
    hIcona = 0LL;
    if ( a3 )
    {
      v14 = HIDWORD(v34);
      if ( (int)v34 < SHIDWORD(v34) )
        v14 = v34;
      v15 = v14 / 2;
      v16 = v15;
      LODWORD(v27) = v15;
    }
    else
    {
      v16 = (int)v34 / 2;
      LODWORD(v27) = (int)v34 / 2;
      v15 = SHIDWORD(v34) / 2;
    }
    LODWORD(v17) = 0;
    HIDWORD(v27) = v15;
    v18 = 0LL;
    v19 = "M";
    do
    {
      if ( *(_DWORD *)v19 == siid )
        v17 = HIDWORD(*(_QWORD *)v19);
      v19 += 8;
      ++v18;
    }
    while ( v18 != (L".settingcontent-ms" >= (const unsigned __int16 *)"M" ? 4 : 0) );
    v20 = v17 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE6F,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)0x80070057LL);
        goto LABEL_43;
      }
      if ( a3 )
      {
        v21 = v34 - v16;
        v22 = HIDWORD(v34) - v15;
        goto LABEL_29;
      }
      v22 = v15;
    }
    else
    {
      if ( a3 )
      {
        v21 = v34 - v16;
        v22 = 0;
        goto LABEL_29;
      }
      v22 = 0;
    }
    v21 = v16;
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
      &hIcona,
      0LL);
    hIcona = 0LL;
    v26 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(siid, v27, (int *)&v29, &v26);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v26 + 80LL))(
                                    v26,
                                    (unsigned int)v29,
                                    0x10000LL,
                                    &hIcona);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v26);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE74,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)StockIconIndexAndSystemIL);
      goto LABEL_43;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v23 = CreateSingleIconImageList((__int64)hIcona, v27, 0x20021u, &v29);
    StockIconIndexAndSystemIL = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE76,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v23);
LABEL_42:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_43:
      if ( hIcona )
        DestroyIcon(hIcona);
      goto LABEL_45;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v32 + 104LL))(
            v32,
            0LL,
            v29,
            0LL,
            v21,
            v22,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v31);
    StockIconIndexAndSystemIL = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v31 + 80LL))(
              v31,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v24;
      if ( v24 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_41;
      }
      v25 = 3709LL;
    }
    else
    {
      v25 = 3706LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v24);
LABEL_41:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    goto LABEL_42;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v12 = 3631LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_46:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
