/*
 * XREFs of _lambda_35171e64a07ba567e32faa25d5304c48_::operator() @ 0x180489858
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_35171e64a07ba567e32faa25d5304c48_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180488F50 (--$LambdaEnumWindowsProc@V_lambda_35171e64a07ba567e32faa25d5304c48_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_35171e64a07ba567e32faa25d5304c48_::operator()(HWND__ *hwnd, HWND a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rbx
  HRESULT v6; // eax
  int v7; // r8d
  int v8; // ecx
  HRESULT v9; // eax
  __int64 v10; // r8
  HRESULT v11; // eax
  ICallingProcessInfo *ptr; // rbx
  unsigned __int64 v13; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *v14; // rdi
  HRESULT v15; // eax
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v17; // r8
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+60h] [rbp-1h] BYREF
  Geometry::CRect sourceRectTransformed; // [rsp+68h] [rbp+7h] BYREF
  int v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+7Ch] [rbp+1Bh]
  _DWORD v24[2]; // [rsp+80h] [rbp+1Fh] BYREF
  _BYTE windowRect[24]; // [rsp+88h] [rbp+27h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)&sourceRectTransformed.left = -2LL;
  if ( GetPropW(a2, L"DesktopWindow") )
  {
    *(_OWORD *)&windowRect[8] = 0LL;
    GetWindowRect(a2, (LPRECT)&windowRect[8]);
    v4 = *(__m128i *)(*(_QWORD *)hwnd + 168LL);
    sourceRectTransformed.right = _mm_cvtsi128_si32(v4) - *(_DWORD *)&windowRect[8];
    v22 = v4.m128i_i32[2] - *(_DWORD *)&windowRect[8];
    v23 = v4.m128i_i32[3] - *(_DWORD *)&windowRect[12];
    sourceRectTransformed.bottom = v4.m128i_i32[1] - *(_DWORD *)&windowRect[12];
    v19.ptr_ = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)hwnd + 56LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, _QWORD, _QWORD, int *, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v5 + 64LL))(
           v5,
           **((_QWORD **)hwnd + 1),
           a2,
           0LL,
           0LL,
           &sourceRectTransformed.right,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           &v19);
    if ( v6 >= 0 )
    {
      v20.ptr_ = 0LL;
      v7 = *(_DWORD *)(*(_QWORD *)hwnd + 180LL) - *(_DWORD *)(*(_QWORD *)hwnd + 172LL);
      v8 = *(_DWORD *)(*(_QWORD *)hwnd + 176LL) - *(_DWORD *)(*(_QWORD *)hwnd + 168LL);
      v24[0] = 0;
      v24[1] = 0;
      *(_DWORD *)windowRect = v8;
      *(_DWORD *)&windowRect[4] = v7;
      v9 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _DWORD *, _QWORD, _QWORD))v19.ptr_->OpenCallerProcessHandle)(
             v19.ptr_,
             v24,
             0LL,
             0LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x18Eu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v9);
      LOBYTE(v10) = 1;
      v11 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _QWORD, __int64))v19.ptr_->__vftable[4].Release)(
              v19.ptr_,
              0LL,
              v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x18Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v11);
      ptr = v19.ptr_;
      v20.ptr_ = (IAppLayoutItem *)v19.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
      v14 = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)*((_QWORD *)hwnd + 2);
      v15 = 0;
      celem = v14->_celem;
      if ( celem != v14->_celemCapacity
        || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    v14,
                    celem + 1,
                    v13),
            v15 >= 0) )
      {
        v17 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14->_parray[v14->_celem++];
        if ( v17 )
        {
          v17->ptr_ = 0LL;
          if ( v17 != &v20 )
          {
            v17->ptr_ = (IAppLayoutItem *)ptr;
            v20.ptr_ = 0LL;
          }
        }
      }
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x190u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Cu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  }
  return 1LL;
}
