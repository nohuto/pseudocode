/*
 * XREFs of ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAEAPEBGAEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG11AEAK2@Z @ 0x1801E7C70
 * Callers:
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z @ 0x1801E7E24 (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E7D4C (--0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG00KK@Z @ 0x1801E8038 (-RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG00KK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingRing,IFlightingRing,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &,unsigned long &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  SystemSettings::DataModel::CFlightingRing *v8; // rbx
  void *v11; // rax
  int v12; // edi
  SystemSettings::DataModel::CFlightingRing *v13; // rax
  const unsigned __int16 *v14; // r9
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rdx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v11 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v11;
  if ( v11 )
  {
    v13 = (SystemSettings::DataModel::CFlightingRing *)SystemSettings::DataModel::CFlightingRing::CFlightingRing((SystemSettings::DataModel::CFlightingRing *)v11);
    v14 = *a4;
    v8 = v13;
    v15 = *a3;
    v16 = *a2;
    v18 = 0LL;
    v12 = SystemSettings::DataModel::CFlightingRing::RuntimeClassInitialize(v13, v16, v15, v14, *a5, *a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CFlightingRing *, GUID *, _QWORD *))v8)(
              v8,
              &GUID_960da761_e98a_4e7a_8497_52d03466318b,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v18);
  if ( v8 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingRing *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
