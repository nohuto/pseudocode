/*
 * XREFs of ?HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z @ 0x180060D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueViewManagementTask@V_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@CIAMGlobals@@QEAAJV_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@Z @ 0x180060A58 (--$QueueViewManagementTask@V_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CClassicWindowManager::HandleWindowReplaced(CClassicWindowManager *this, HWND a2, HWND a3)
{
  __int128 v3; // rdi
  char *v5; // rcx
  __int64 v6; // rcx
  IUnknown **GITSitePtr; // rbx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  char *v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+48h] [rbp-8h]
  void *ppvOut; // [rsp+70h] [rbp+20h] BYREF
  char v12; // [rsp+78h] [rbp+28h] BYREF

  *((_QWORD *)&v3 + 1) = a3;
  *(_QWORD *)&v3 = a2;
  if ( this == (CClassicWindowManager *)72 )
    v5 = 0LL;
  else
    v5 = (char *)this + 48;
  v9 = v5;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  if ( (unsigned int)IsShellFrameWindow(v3) )
  {
    ppvOut = 0LL;
    GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((char *)this - 48, &v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    LOBYTE(GITSitePtr) = IUnknown_QueryService(
                           *GITSitePtr,
                           &IID_IImmersiveApplicationManager,
                           &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
                           &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    if ( (_BYTE)GITSitePtr )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 152LL))(ppvOut, v3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  }
  v8 = v3;
  CIAMGlobals::QueueViewManagementTask<_lambda_baf5fa06f24787c535c6de70fdf76b60_>(v6, &v8);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v9);
}
