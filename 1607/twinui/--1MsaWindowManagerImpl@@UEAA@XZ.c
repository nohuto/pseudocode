/*
 * XREFs of ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x18041F028
 * Callers:
 *     ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x18041F3A0 (--_GMsaWindowManagerImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?_Destroy@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEAUViewMonitorInfoAuto@@0@Z @ 0x180421B10 (-_Destroy@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEA.c)
 */

void __fastcall MsaWindowManagerImpl::~MsaWindowManagerImpl(MsaWindowManagerImpl *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 27);
  if ( v1 )
  {
    std::vector<ViewMonitorInfoAuto>::_Destroy(this, v1, *((_QWORD *)this + 28));
    operator delete(*((void **)this + 27));
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  CImmersiveShellComponent::~CImmersiveShellComponent((MsaWindowManagerImpl *)((char *)this + 32));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
