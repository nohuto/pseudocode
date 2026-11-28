/*
 * XREFs of ??1CImmersiveWindowCollection@CImmersiveApp@@QEAA@XZ @ 0x1800BA5E0
 * Callers:
 *     ??1CImmersiveApp@@MEAA@XZ @ 0x180099D4C (--1CImmersiveApp@@MEAA@XZ.c)
 *     _CImmersiveApp::_CImmersiveApp_::_1_::dtor$1 @ 0x1801F17BE (_CImmersiveApp--_CImmersiveApp_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CImmersiveApp::CImmersiveWindowCollection::~CImmersiveWindowCollection(
        CImmersiveApp::CImmersiveWindowCollection *this,
        volatile int *a2)
{
  char *v3; // rbx
  unsigned __int64 v4; // rsi
  LPVOID *v5; // rbx
  unsigned __int64 i; // rsi

  v3 = (char *)this + 216;
  if ( *((_QWORD *)this + 27) )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 28) )
    {
      do
        IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(*(_QWORD *)v3 + 8 * v4++);
      while ( v4 < *((_QWORD *)v3 + 1) );
    }
    CoTaskMemFree(*(LPVOID *)v3);
    *(_QWORD *)v3 = 0LL;
  }
  *((_QWORD *)v3 + 1) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease((volatile signed __int64 **)this + 26, a2);
  v5 = (LPVOID *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 17); ++i )
      IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((char *)*v5 + 8 * i);
    CoTaskMemFree(*v5);
    *v5 = 0LL;
  }
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
}
