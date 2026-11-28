/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1801A6FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x1800826EC (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800E1390 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase> *this,
        Microsoft::WRL::Details::WeakReferenceImpl **weakReference)
{
  __int64 v2; // rax
  signed __int64 v4; // rbx
  __int64 v6; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // r8
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rbx

  v2 = *(_QWORD *)&this->gap88;
  *weakReference = 0LL;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v6 = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase> *)((char *)this - 8));
    v7 = (Microsoft::WRL::Details::WeakReferenceImpl *)v6;
    if ( !v6 )
      return 2147942414LL;
    *(_DWORD *)(v6 + 16) = v4;
    v9 = (v6 >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap88, v9, v4);
    for ( i = v4 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
      {
        *weakReference = v7;
        return 0LL;
      }
      if ( v11 < 0 )
        break;
      v7->strongRefCount_ = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap88, v9, v11);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(v7, 1);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v12 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v12);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2);
  }
  return 0LL;
}
