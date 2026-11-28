/*
 * XREFs of SHStampIcon @ 0x1802DD55C
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18004148C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x1802DD8D0 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHICON__@@XZ @ 0x18025C464 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     GetStockIconIndexAndSystemIL @ 0x1802A1AE0 (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x1802DD368 (CreateSingleIconImageList.c)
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
  int v23; // edi
  int v24; // esi
  HICON *v25; // rax
  __int64 v26; // rdx
  HICON *v27; // r14
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // [rsp+50h] [rbp-59h] BYREF
  __int64 v32; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v34; // [rsp+80h] [rbp-29h] BYREF
  __int64 v35; // [rsp+88h] [rbp-21h] BYREF
  __int64 v36; // [rsp+90h] [rbp-19h] BYREF
  HICON hIcona; // [rsp+98h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v39; // [rsp+A4h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xEAB,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  hbmColor = piconinfo.hbmColor;
  if ( piconinfo.hbmColor )
  {
    memset_0(pv, 0, 0x20uLL);
    if ( GetObjectW(hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v12 = 3765LL;
      goto LABEL_7;
    }
    v36 = 0LL;
    v31 = v39;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    v13 = CreateSingleIconImageList((__int64)hIcon, v31, 0x20021u, &v36);
    StockIconIndexAndSystemIL = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEBB,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v13);
LABEL_46:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
      goto LABEL_47;
    }
    hIcona = 0LL;
    if ( a3 )
    {
      v14 = HIDWORD(v39);
      if ( (int)v39 < SHIDWORD(v39) )
        v14 = v39;
      v15 = v14 / 2;
      v16 = v15;
      LODWORD(v32) = v15;
    }
    else
    {
      v16 = (int)v39 / 2;
      LODWORD(v32) = (int)v39 / 2;
      v15 = SHIDWORD(v39) / 2;
    }
    LODWORD(v17) = 0;
    HIDWORD(v32) = v15;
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
        v22 = 3826LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v23 = v39 - v16;
        v24 = HIDWORD(v39) - v18;
        goto LABEL_29;
      }
      v24 = v18;
    }
    else
    {
      if ( a3 )
      {
        v23 = v39 - v16;
        v24 = 0;
        goto LABEL_29;
      }
      v24 = 0;
    }
    v23 = v16;
LABEL_29:
    v25 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(&hIcona);
    v26 = v32;
    v31 = 0LL;
    v27 = v25;
    *v25 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(siid, v26, (int *)&v34, &v31);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v31 + 80LL))(
                                    v31,
                                    (unsigned int)v34,
                                    0x10000LL,
                                    v27);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v22 = 3831LL;
      goto LABEL_33;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v28 = CreateSingleIconImageList((__int64)hIcona, v32, 0x20021u, &v34);
    StockIconIndexAndSystemIL = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF9,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v28);
LABEL_43:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
LABEL_44:
      if ( hIcona )
        DestroyIcon(hIcona);
      goto LABEL_46;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v36 + 104LL))(
            v36,
            0LL,
            v34,
            0LL,
            v23,
            v24,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v35);
    StockIconIndexAndSystemIL = v29;
    if ( v29 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v35 + 80LL))(
              v35,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v29;
      if ( v29 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_42;
      }
      v30 = 3840LL;
    }
    else
    {
      v30 = 3837LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v29);
LABEL_42:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    goto LABEL_43;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v12 = 3762LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_47:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
