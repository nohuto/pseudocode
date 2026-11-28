/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x18017E10C
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18017E07C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E1A0 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18017E1C4 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UINetworkUXManagerClient@Environment@SystemSettings@@U?$InterfaceList@UIUXCategoryEventHandler@UX@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18056E338 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UINetworkUXManagerClient@Environment@SystemSetti.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  wil::details::DummyUnknown *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r10
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = (wil::details::DummyUnknown *)operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v8 = wil::details::DummyUnknown::DummyUnknown(v7);
    v9 = *a3;
    v10 = *a2;
    v13 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    *(_OWORD *)(v8 + 24) = v10;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::INetworkUXManagerClient,Microsoft::WRL::Details::InterfaceList<Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
    *a1 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v13);
  return v3;
}
