/*
 * XREFs of ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x180231A7C
 * Callers:
 *     ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x180231C30 (--_ECDeferredCollectionNotifier@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x180233BF0 (-Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z.c)
 */

void __fastcall CDeferredCollectionNotifier::~CDeferredCollectionNotifier(CDeferredCollectionNotifier *this)
{
  CDeferredCollectionSink *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CDeferredCollectionSink *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CDeferredCollectionSink *)*((_QWORD *)this + 8);
  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  v5 = v1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
  if ( v1 )
  {
    CDeferredCollectionSink::Unadvise(v1, *((struct IItemCollection **)this + 7));
    *((_QWORD *)this + 8) = 0LL;
    v3 = *((_QWORD *)this + 7);
    if ( v3 )
    {
      *((_QWORD *)this + 7) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
}
