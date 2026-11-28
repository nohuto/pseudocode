/*
 * XREFs of ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z @ 0x1802A1864
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@wil@@QEAA@XZ @ 0x18029A7D4 (--1-$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_beb76a894d0ae0e432907038b695058b_::operator() @ 0x18029AD20 (_lambda_beb76a894d0ae0e432907038b695058b_--operator().c)
 *     ?DragCancel@CAppViewManager@@UEAAJU_GUID@@@Z @ 0x18029B8C0 (-DragCancel@CAppViewManager@@UEAAJU_GUID@@@Z.c)
 *     ?WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z @ 0x1802A0D10 (-WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z.c)
 *     ?_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z @ 0x1802A3100 (-_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIImmersiveApplication@@W4ApplicationDisappearReason@@@Z @ 0x1802A2EC8 (-_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppViewManager::_ObliterateOperation(CAppViewManager *this, const struct _GUID *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+88h] [rbp+40h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v15, CApplicationManagerUtility::g_pIAMGlobals);
  v10 = (__int128)*a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 22) + 24LL))(
         *((_QWORD *)this + 22),
         &v10,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v12 )
    {
      v14 = 0LL;
      v10 = (__int128)*a2;
      v6 = *((_QWORD *)this + 22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      (*(void (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v10, &v14);
      v13 = 0LL;
      v7 = Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v14, &v13);
      v5 = v7;
      if ( v7 >= 0 )
      {
        CAppViewManager::_TransferAllWindowsToNextGlomWorker(this, v13, 0LL, 4294967293LL, -2LL);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 168LL))(*((_QWORD *)this + 14), v13);
        v8 = *((_QWORD *)this + 22);
        v10 = (__int128)*a2;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 72LL))(v8, &v10);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x428,
          (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      v5 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41F,
      (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  return v5;
}
