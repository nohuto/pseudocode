/*
 * XREFs of ??0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credentials@Security@5@@Z @ 0x1800C95E0
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x1800C7D38 (--$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA-AV-$shared_ptr@Vshared_clou.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

wil::details::shared_cloud_store_state *__fastcall wil::details::shared_cloud_store_state::shared_cloud_store_state(
        wil::details::shared_cloud_store_state *this,
        struct Windows::System::IUser *a2,
        struct Windows::Security::Credentials::IWebAccount *a3)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::System::IUser *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccount *))(*(_QWORD *)a3 + 8LL))(a3);
  return this;
}
