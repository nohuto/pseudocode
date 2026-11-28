/*
 * XREFs of ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10
 * Callers:
 *     ?OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ @ 0x18000FD90 (-OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180018348 (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001B680 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B88 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x180426E1C (-_HideFrames@CAllUpViewHost@@AEAAXXZ.c)
 */

void __fastcall CAllUpViewHost::DismissAnimationFinished(CAllUpViewHost *this, struct IUnknown *a2)
{
  __int64 v4; // rdi
  char v5; // r14
  __int64 v6; // rbp
  void *v7; // r8
  __int64 v8; // r15
  __int64 v9; // rdx
  int v10; // eax
  __int64 *v11; // rcx
  int v12; // eax
  int v13; // ecx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( ((*((_DWORD *)this + 351) - 1) & 0xFFFFFFFD) == 0 )
  {
    v4 = *((_QWORD *)this + 15);
    v5 = 0;
    v6 = v4 + 32LL * *((_QWORD *)this + 16);
    if ( v4 == v6 )
      goto LABEL_11;
    do
    {
      if ( (unsigned int)SHIsSameObject(a2, *(struct IUnknown **)(v4 + 24)) )
      {
        v8 = *(_QWORD *)(v4 + 24);
        *(_QWORD *)(v4 + 24) = 0LL;
        v9 = *((_QWORD *)this + 177);
        v16 = v8;
        if ( v9 == *((_QWORD *)this + 179)
          && (v10 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)this + 1408,
                      v9 + 1,
                      v7),
              v10 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27F,
            (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            (const char *)(unsigned int)v10,
            v14);
        }
        else
        {
          v11 = (__int64 *)(*((_QWORD *)this + 176) + 8 * (*((_QWORD *)this + 177))++);
          if ( v11 )
          {
            *v11 = v8;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
          }
        }
        Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v16);
      }
      else if ( *(_QWORD *)(v4 + 24) )
      {
        v5 = 1;
      }
      v4 += 32LL;
    }
    while ( v4 != v6 );
    if ( !v5 )
    {
LABEL_11:
      v16 = 0LL;
      v12 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
              (char *)this + 96,
              &v16);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28B,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v12,
          v14);
      v13 = *((_DWORD *)this + 351);
      if ( v13 == 1 )
      {
        v13 = 2;
      }
      else if ( *((_DWORD *)this + 351) == 3 )
      {
        v13 = 4;
      }
      *((_DWORD *)this + 351) = v13;
      if ( v13 == 2 )
      {
        AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v16);
      }
      else
      {
        CAllUpViewHost::_HideFrames((CAllUpViewHost *)((char *)this - 144));
        CTSimpleArray<Microsoft::WRL::ComPtr<IAnimationCoordinator>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>>::RemoveAll((char *)this + 1408);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
}
