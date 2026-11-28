/*
 * XREFs of ??1?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013F1F4
 * Callers:
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$2 @ 0x18013F18A (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$4 @ 0x18013F1B3 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::Tenant>::~unique_ptr<Microsoft::Diagnostics::Tenant>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
