/*
 * XREFs of ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E4AA4
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E65C0 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     wil::details::functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__&___ptr64_::Run @ 0x1800E9620 (wil--details--functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__-___ptr64_--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a2 + 25);
  return a1;
}
