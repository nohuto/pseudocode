/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x1805562E0
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x1805561E8 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180144D8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAXXZ @ 0x18018CAB8 (-RemoveAll@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CSimpleA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x1804255F0 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x180431690 (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z @ 0x180555A30 (--_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x180557858 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  __int64 v8; // rbx
  int v9; // eax
  int LastError; // edi
  __int64 v11; // rbx
  int v12; // eax
  bool v13; // zf
  _QWORD *v14; // rsi
  int BackgroundThumbnail; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  int FilterForDesktop; // eax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  void *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rcx
  HWND WindowW; // rdi
  _QWORD *v34; // rax
  WPARAM dwData; // rbx
  const char *v36; // r9
  __int64 v38; // [rsp+40h] [rbp-79h] BYREF
  __int64 v39; // [rsp+48h] [rbp-71h] BYREF
  __int64 v40; // [rsp+50h] [rbp-69h] BYREF
  __int64 v41; // [rsp+58h] [rbp-61h] BYREF
  __int64 v42; // [rsp+60h] [rbp-59h] BYREF
  __int64 v43; // [rsp+68h] [rbp-51h] BYREF
  int v44[2]; // [rsp+70h] [rbp-49h]
  __int64 v45; // [rsp+78h] [rbp-41h]
  __int64 v46; // [rsp+80h] [rbp-39h]
  __int64 v47; // [rsp+88h] [rbp-31h] BYREF
  __int64 v48; // [rsp+90h] [rbp-29h]
  __int64 v49; // [rsp+98h] [rbp-21h]
  __int64 v50; // [rsp+A0h] [rbp-19h]
  __int128 v51; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v52; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v52 = -2LL;
  *a2 = 0;
  v42 = 0LL;
  v8 = *((_QWORD *)this + 2);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v42);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v42);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v40 = 0LL;
    v11 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v40);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v42, a3, &v40);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v13 = a3 == 3;
      v14 = (_QWORD *)((char *)this + 48);
      if ( !v13 )
        v14 = (_QWORD *)((char *)this + 80);
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(this, v14, &v39);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 313LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)BackgroundThumbnail);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_56:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v40);
        goto LABEL_57;
      }
      v17 = v39;
      BackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v39 + 24LL))(
                              v39,
                              a4,
                              0LL,
                              0LL);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 314LL;
        goto LABEL_10;
      }
      v38 = 0LL;
      v51 = *(_OWORD *)((char *)this + 152);
      v18 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*(_QWORD *)v18 + 88LL))(
              v18,
              *((_QWORD *)this + 18),
              0LL,
              &v51,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v38);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 317LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v19);
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v38 + 24LL))(
              v38,
              a4,
              0LL,
              0LL);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 318LL;
        goto LABEL_15;
      }
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      v43 = 0LL;
      *(_QWORD *)v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      FilterForDesktop = VirtualDesktopHelpers::GetFilterForDesktop(v40, *((_QWORD *)this + 2), &v47, &v43);
      LastError = FilterForDesktop;
      if ( FilterForDesktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)FilterForDesktop);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x142,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)LastError);
LABEL_49:
        CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll((__int64)&v43);
        CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll((__int64)&v47);
        goto LABEL_50;
      }
      v41 = 0LL;
      v22 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(&v38, &v41);
      LastError = v22;
      if ( v22 < 0 )
      {
        v23 = (unsigned int)v22;
        v24 = 325LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v23);
LABEL_48:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        goto LABEL_49;
      }
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int))(*(_QWORD *)v41 + 24LL))(
              v41,
              v47,
              (unsigned int)v48,
              v43,
              v44[0]);
      LastError = v25;
      if ( v25 < 0 )
      {
        v23 = (unsigned int)v25;
        v24 = 330LL;
        goto LABEL_43;
      }
      v27 = v14[1];
      if ( v27 == v14[3]
        && (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)v14,
                          v27 + 1,
                          v26),
            LastError < 0) )
      {
        v24 = 332LL;
      }
      else
      {
        v28 = v14[1] + 1LL;
        v14[1] = v28;
        v29 = (__int64 *)(*v14 + 8 * (v28 - 1));
        if ( v29 )
        {
          *v29 = v17;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v29);
        }
        v30 = v14[1];
        if ( v30 != v14[3]
          || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                            (__int64)v14,
                            v30 + 1,
                            v26),
              LastError >= 0) )
        {
          v31 = v14[1] + 1LL;
          v14[1] = v31;
          v32 = (__int64 *)(*v14 + 8 * (v31 - 1));
          if ( v32 )
          {
            *v32 = v38;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v32);
          }
          if ( !*((_BYTE *)this + 190) )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            if ( !WindowW )
            {
              LastError = -2147467259;
              v24 = 338LL;
              goto LABEL_42;
            }
            v34 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            dwData = (WPARAM)v34;
            *(_QWORD *)&v51 = v34;
            if ( v34 )
            {
              v34[1] = 0LL;
              v34[2] = 0LL;
              v34[5] = 0LL;
              *((_DWORD *)v34 + 12) = 0;
              v34[7] = v14;
            }
            else
            {
              dwData = 0LL;
            }
            if ( !dwData )
            {
              LastError = -2147024882;
              v24 = 341LL;
              goto LABEL_42;
            }
            if ( *(VirtualDesktopGestureWindow **)(dwData + 40) != this )
              *(_QWORD *)(dwData + 40) = this;
            *(_DWORD *)(dwData + 48) = a4->left;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)(dwData + 8), &v40);
            *(_QWORD *)dwData = *((_QWORD *)this + 21);
            if ( !SendMessageCallbackW(
                    WindowW,
                    0x5C1u,
                    dwData,
                    0LL,
                    VirtualDesktopGestureWindow::s_GetTrayBitmapResult,
                    dwData) )
            {
              VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'((VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)dwData);
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x15D,
                            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                            v36);
              goto LABEL_48;
            }
          }
          *a2 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll((__int64)&v43);
          CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll((__int64)&v47);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_55:
          LastError = 0;
          goto LABEL_56;
        }
        v24 = 333LL;
      }
LABEL_42:
      v23 = (unsigned int)LastError;
      goto LABEL_43;
    }
    if ( v12 != -2147316575 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_56;
    }
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x131,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_57:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v42);
  return (unsigned int)LastError;
}
