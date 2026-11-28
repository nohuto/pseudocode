/*
 * XREFs of ??0CFileChunkMap@@QEAA@XZ @ 0x180496AD4
 * Callers:
 *     ??$MakeAndInitialize@VCFileChunkMap@@V1@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileChunkMap@@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Z @ 0x1804964BC (--$MakeAndInitialize@VCFileChunkMap@@V1@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDE.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileChunkMap@@UIClosable@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180496A40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileChunkMap@@UIClosable@Foundation@.c)
 */

CFileChunkMap *__fastcall CFileChunkMap::CFileChunkMap(CFileChunkMap *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IFileChunkMap,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IFileChunkMap,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CFileChunkMap::`vftable';
  *((_QWORD *)this + 1) = &CFileChunkMap::`vftable'{for `IFileChunkMap'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IFileChunkMap,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CFileChunkMap::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 4) = &CFileChunkMap::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  InitializeSRWLock((PSRWLOCK)this + 24);
  memset_0((char *)this + 152, 0, 0x20uLL);
  return this;
}
