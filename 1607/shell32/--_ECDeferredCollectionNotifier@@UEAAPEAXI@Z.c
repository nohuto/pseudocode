/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x1802DDF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x1802DF058 (-Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z.c)
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionSink *v2; // rbx
  CDeferredCollectionSink *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CDeferredCollectionSink *)*((_QWORD *)this + 6);
  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `IAgileObject'};
  v6 = v2;
  *((_QWORD *)this + 1) = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
  if ( v2 )
  {
    CDeferredCollectionSink::Unadvise(v2, *((struct IItemCollection **)this + 5));
    *((_QWORD *)this + 6) = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
