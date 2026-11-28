/*
 * XREFs of ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800C9864
 * Callers:
 *     _wil::cloud_store::marshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800C7F64 (_wil--cloud_store--marshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::LunarCalendar____::_1_::dtor$0 @ 0x1800C810C (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--LunarCalendar____--_1_--dtor$0.c)
 *     _wil::cloud_store::marshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1801D0720 (_wil--cloud_store--marshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::marshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x1801D08C8 (_wil--cloud_store--marshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$0.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0 @ 0x1801D0A70 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0 @ 0x1801D0C18 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1800CEFD4 (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ.c)
 */

__int64 __fastcall bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(
        __int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  result = std::vector<bond::blob>::_Tidy(a1 + 56);
  v3 = *(volatile signed __int32 **)(a1 + 16);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
