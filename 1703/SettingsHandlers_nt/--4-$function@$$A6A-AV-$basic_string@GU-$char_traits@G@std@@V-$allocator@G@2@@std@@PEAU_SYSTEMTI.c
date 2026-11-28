/*
 * XREFs of ??4?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@std@@QEAAAEAV01@AEAV01@@Z @ 0x1801323C4
 * Callers:
 *     ??0UDPMacro@CHX_MTF_DS@@QEAA@XZ @ 0x18012C5F0 (--0UDPMacro@CHX_MTF_DS@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

__int64 __fastcall std::function<std::wstring (_SYSTEMTIME *)>::operator=(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rdx

  if ( a1 != a2 )
  {
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      a1,
      a2);
    v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
    if ( v4 )
    {
      if ( v4 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
        v5 = a1;
      else
        v5 = 0LL;
      *(_QWORD *)(a1 + 24) = (**v4)(v4, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  return a1;
}
