/*
 * XREFs of CPostBootReminder_CreateInstance @ 0x180064E20
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064F80 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellReminderManager@@U-$InterfaceList@UIShellService.c)
 *     ??$Make@VCPostBootReminder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800652C8 (--$Make@VCPostBootReminder@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, const GUID *a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder>(&v13);
    v6 = v13;
    if ( v13 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v5 = 0;
        goto LABEL_9;
      }
      if ( InlineIsEqualGUID(v7, &GUID_968edb91_8a70_4930_8332_5f15838a64f9) )
      {
        *a3 = v6;
      }
      else
      {
        if ( !InlineIsEqualGUID(v8, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d) )
        {
          if ( InlineIsEqualGUID(v9, &GUID_7307055c_b24a_486b_9f25_163e597a28a9) )
          {
            v5 = 0;
            *a3 = v12 + 8;
          }
          else
          {
            v5 = -2147467262;
          }
          if ( v5 < 0 )
            goto LABEL_9;
          goto LABEL_8;
        }
        *a3 = v10;
      }
      v5 = 0;
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_9:
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellReminderManager,Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    }
  }
  return (unsigned int)v5;
}
