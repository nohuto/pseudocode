/*
 * XREFs of ?ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z @ 0x180121330
 * Callers:
 *     ?OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageList@@HPEAUIUnknown@@@Z @ 0x1801245E0 (-OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageList@@HPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ViewDestroyed@ViewWrapperBase@@UEAAXXZ @ 0x18011CA30 (-ViewDestroyed@ViewWrapperBase@@UEAAXXZ.c)
 *     ?_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z @ 0x18011EF64 (-_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z.c)
 *     ?_RaiseViewEvent@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@VAgileGitPtr@@@Z @ 0x18011F308 (-_RaiseViewEvent@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Int.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapperInternal@@@?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180181654 (--$As@UIViewWrapperInternal@@@-$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAAJ_K@Z @ 0x180187FCC (-RemoveAt@-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ??$FindEx@VViewWrapperFinderByViewInstanceId@@@?$CTSimpleFixedArray@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVViewWrapperFinderByViewInstanceId@@AEBV?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180188400 (--$FindEx@VViewWrapperFinderByViewInstanceId@@@-$CTSimpleFixedArray@V-$ComPtr@UIViewWrapperInter.c)
 *     ??$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@?$CTSimpleFixedArray@UPendingViewData@ViewEventDispatcher@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEBAJAEBVPendingDataFinderByViewInstanceId@ViewEventDispatcher@@AEBUPendingViewData@2@PEA_K_K@Z @ 0x1801927A0 (--$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@-$CTSimpleFixedArray@UPending.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall ViewEventDispatcher::ViewDestroyed(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // r8
  bool v6; // di
  __int64 v7; // r8
  RTL_SRWLOCK *v8; // rdi
  int v9; // eax
  int MatchingViewEventRegistration; // eax
  wil::details::in1diag3 *v11; // rcx
  unsigned __int64 v12; // rcx
  void (*v13)(void); // rax
  bool v14; // r14
  ViewWrapperBase *v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18[4]; // [rsp+48h] [rbp-50h] BYREF
  CDCompAbstractThumbnail *v19[3]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int64 *v21; // [rsp+B0h] [rbp+18h] BYREF
  int v22; // [rsp+B8h] [rbp+20h] BYREF

  v18[1] = -2LL;
  try
  {
    v15 = 0LL;
    v16 = 0LL;
    v4 = this + 25;
    v18[2] = (__int64)&this[25];
    AcquireSRWLockExclusive(this + 25);
    v18[0] = 0LL;
    LODWORD(v21) = a2;
    v6 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IViewWrapperInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IViewWrapperInternal>>>::FindEx<ViewWrapperFinderByViewInstanceId>(
                &this[34],
                &v21,
                v5,
                &v17) >= 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
    if ( v6 )
    {
      v8 = (RTL_SRWLOCK *)v17;
      v9 = Microsoft::WRL::ComPtr<IViewWrapperInternal>::As<IViewWrapperInternal>((char *)this[34].Ptr + 8 * v17, &v15);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x349,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v9);
      }
      else
      {
        ViewEventDispatcher::_RemoveValidView((ViewEventDispatcher *)this, (__int64)v8);
        Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v16);
        MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(
                                          (__int64)this,
                                          (HSTRING *)v15,
                                          &v16);
        v11 = retaddr;
        if ( MatchingViewEventRegistration >= 0 )
        {
LABEL_5:
          if ( v4 )
            ReleaseSRWLockExclusive(v4);
          if ( v16 )
          {
            v21 = &v17;
            v12 = *(_QWORD *)(v16 + 32);
            v17 = v12;
            if ( v12 )
              (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 8LL))(v12);
            ViewEventDispatcher::_RaiseViewEvent((__int64)this, (__int64)v15, 4u, (__int64 *)&v17);
            v13 = *(void (**)(void))(*(_QWORD *)v15 + 264LL);
            if ( (char *)v13 == (char *)ViewWrapperBase::ViewDestroyed )
              ViewWrapperBase::ViewDestroyed(v15);
            else
              v13();
          }
          Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v16);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
          return;
        }
      }
      wil::details::in1diag3::Throw_Hr(
        v11,
        (void *)0x34C,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)MatchingViewEventRegistration);
    }
    else
    {
      v19[1] = 0LL;
      v18[3] = 0LL;
      v19[0] = 0LL;
      v22 = a2;
      v8 = this + 42;
      v14 = (int)CTSimpleFixedArray<ViewEventDispatcher::PendingViewData,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>>::FindEx<ViewEventDispatcher::PendingDataFinderByViewInstanceId>(
                   &this[42],
                   &v22,
                   v7,
                   &v17) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
      if ( !v14 )
        goto LABEL_5;
    }
    CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
      v8,
      v17);
    goto LABEL_5;
  }
  catch ( wil::ResultException )
  {
  }
}
