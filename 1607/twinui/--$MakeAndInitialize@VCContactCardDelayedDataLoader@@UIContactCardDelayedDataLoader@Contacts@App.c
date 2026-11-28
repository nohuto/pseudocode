/*
 * XREFs of ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x18032C444
 * Callers:
 *     ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18032CBB0 (-ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802D3590 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Contacts@Ap_ea_1802D3590.c)
 *     ??$CopyTo@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactCardDelayedDataLoader@@@WRL@Microsoft@@QEBAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@@Z @ 0x18032C2D0 (--$CopyTo@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@@-$ComPtr@VCContactC.c)
 *     ??0CContactCardDelayedDataLoader@@QEAA@XZ @ 0x18032C4DC (--0CContactCardDelayedDataLoader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCardDelayedDataLoader,Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,_GUID &>(
        _QWORD *a1,
        __int128 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  CContactCardDelayedDataLoader *v6; // rax
  __int128 v7; // xmm0
  unsigned int v8; // edi
  volatile int *v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  CContactCardDelayedDataLoader *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CContactCardDelayedDataLoader::CContactCardDelayedDataLoader((CContactCardDelayedDataLoader *)v5);
    v7 = *a2;
    v11 = 0LL;
    v12 = v6;
    *((_OWORD *)v6 + 4) = v7;
    v4 = (__int64)v6;
    v8 = Microsoft::WRL::ComPtr<CContactCardDelayedDataLoader>::CopyTo<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader>(
           (__int64)&v12,
           a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v4,
      v9);
  return v8;
}
