/*
 * XREFs of ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAEAPEBGAEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG11AEAK2@Z @ 0x1801BB8CC
 * Callers:
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z @ 0x1801BBAA4 (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001A9E4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB9B0 (--0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG00KK@Z @ 0x1801BBCD0 (-RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG00KK@Z.c)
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
  int v12; // esi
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
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v18);
  if ( v8 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingRing *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
