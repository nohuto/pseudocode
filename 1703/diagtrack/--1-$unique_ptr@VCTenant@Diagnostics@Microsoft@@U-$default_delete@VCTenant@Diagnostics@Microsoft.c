/*
 * XREFs of ??1?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CC21C
 * Callers:
 *     _Microsoft::Diagnostics::CTenantManager::CTenantManager_::_1_::dtor$2 @ 0x1800928D3 (_Microsoft--Diagnostics--CTenantManager--CTenantManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTenantManager::CTenantManager_::_1_::dtor$4 @ 0x1800928DF (_Microsoft--Diagnostics--CTenantManager--CTenantManager_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CTenant>::~unique_ptr<Microsoft::Diagnostics::CTenant>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
