/*
 * XREFs of ??1CVirtualDesktopItemElement@@MEAA@XZ @ 0x180024924
 * Callers:
 *     ??_GCVirtualDesktopItemElement@@MEAAPEAXI@Z @ 0x180024EF0 (--_GCVirtualDesktopItemElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B8FC (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopItemElement::~CVirtualDesktopItemElement(CVirtualDesktopItemElement *this)
{
  char v1; // bl
  __int64 *v2; // r14
  bool v4; // si
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  LODWORD(v8) = 0;
  v2 = (__int64 *)((char *)this + 792);
  *(_QWORD *)this = &CVirtualDesktopItemElement::`vftable'{for `CShrinkButtonElement'};
  *((_QWORD *)this + 31) = &CVirtualDesktopItemElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 32) = &CVirtualDesktopItemElement::`vftable'{for `IVirtualDesktopItemElement'};
  *((_QWORD *)this + 33) = &CVirtualDesktopItemElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = 0;
  if ( *((_QWORD *)this + 99) )
  {
    v1 = 1;
    if ( *WeakReference::CWeakRefSource<CAllUpViewHost>::Get((__int64 *)this + 112, &v8) )
      v4 = 1;
  }
  if ( (v1 & 1) != 0 )
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v8);
  if ( v4 )
  {
    v5 = *v2;
    v6 = WeakReference::CWeakRefSource<CAllUpViewHost>::Get((__int64 *)this + 112, &v9);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, *v6);
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v9);
  }
  v7 = *((_QWORD *)this + 112);
  if ( v7 )
    *(_QWORD *)(v7 + 16) = 0LL;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((char *)this + 896);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 111);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 109);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 108);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 107);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 103);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 816);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 808);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 98);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 97);
  *((_DWORD *)this + 69) = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(this);
}
