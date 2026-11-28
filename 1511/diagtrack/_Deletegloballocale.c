/*
 * XREFs of _Deletegloballocale @ 0x18008BBC4
 * Callers:
 *     tidy_global @ 0x18008BC20 (tidy_global.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Deletegloballocale(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rax

  if ( *a1 )
  {
    v1 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    if ( v1 )
      (**v1)(v1, 1LL);
  }
}
