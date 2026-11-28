/*
 * XREFs of ??_ECFileChunkMap@@UEAAPEAXI@Z @ 0x18049FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIFileChunkMap@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18049FB00 (--1-$RuntimeClass@U-$InterfaceList@UIFileChunkMap@@U-$InterfaceList@UIClosable@Foundation@Window.c)
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x18049FFC0 (-Close@CFileChunkMap@@UEAAJXZ.c)
 */

CFileChunkMap *__fastcall CFileChunkMap::`vector deleting destructor'(CFileChunkMap *this, char a2)
{
  CFileChunkMap *v4; // rcx
  volatile int *v5; // rdx

  *(_QWORD *)this = &CFileChunkMap::`vftable';
  *((_QWORD *)this + 1) = &CFileChunkMap::`vftable'{for `IFileChunkMap'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IFileChunkMap,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  v4 = (CFileChunkMap *)((char *)this + 24);
  *(_QWORD *)v4 = &CFileChunkMap::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 4) = &CFileChunkMap::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CFileChunkMap::Close(v4);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 16);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 15);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 9);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileChunkMap,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileChunkMap,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v5);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
