/*
 * XREFs of ??$Make@VCPostBootReminder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800652C8
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x180064E20 (CPostBootReminder_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064F80 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellReminderManager@@U-$InterfaceList@UIShellService.c)
 *     ??0CPostBootReminder@@QEAA@XZ @ 0x1800650FC (--0CPostBootReminder@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CPostBootReminder>(__int64 *a1)
{
  CPostBootReminder *v2; // rax
  volatile int *v3; // rdx
  CPostBootReminder *v4; // rdi

  *a1 = 0LL;
  v2 = (CPostBootReminder *)operator new(0x230uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CPostBootReminder::CPostBootReminder(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellReminderManager,Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
