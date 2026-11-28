/*
 * XREFs of ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180417A0C
 * Callers:
 *     ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4 (--0-$function@$$A6AXW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSett.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1803CEBB0 (-_Init@-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@d.c)
 *     ??1?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEAA@XZ @ 0x18040DBFC (--1-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEAA@XZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
