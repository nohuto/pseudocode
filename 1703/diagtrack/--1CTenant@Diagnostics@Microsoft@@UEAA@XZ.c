/*
 * XREFs of ??1CTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180161A58
 * Callers:
 *     _Microsoft::Diagnostics::CAriaTenant::CAriaTenant_::_1_::dtor$0 @ 0x1800929BA (_Microsoft--Diagnostics--CAriaTenant--CAriaTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$0 @ 0x1800929E9 (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$0.c)
 *     ??_GCAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180161AE0 (--_GCAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180161B60 (--_ECTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::CTenant::~CTenant(Microsoft::Diagnostics::CTenant *this)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  v1 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v1 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()((__int64)this, v1);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()((__int64)this, v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
}
