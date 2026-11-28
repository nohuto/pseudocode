/*
 * XREFs of ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x180023CD0
 * Callers:
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x180003B58 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180022400 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18001CF40 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180023C50 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CETWTrigger::operator==(__int64 a1, Microsoft::Diagnostics::CETWTrigger *a2)
{
  const struct _GUID *(__fastcall *v4)(Microsoft::Diagnostics::CETWTrigger *); // rax
  const struct _GUID *v5; // rax
  char v7; // al

  if ( *((_BYTE *)a2 + 40) || *(_BYTE *)(a1 + 353) != *((_BYTE *)a2 + 353) )
    return 0;
  v4 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *))(*(_QWORD *)a2 + 168LL);
  v5 = v4 == Microsoft::Diagnostics::CETWTrigger::GetProviderId
     ? Microsoft::Diagnostics::CETWTrigger::GetProviderId(a2)
     : v4(a2);
  if ( v5->Data1 != *(_DWORD *)(a1 + 320)
    || *(_DWORD *)&v5->Data2 != *(_DWORD *)(a1 + 324)
    || *(_DWORD *)v5->Data4 != *(_DWORD *)(a1 + 328)
    || *(_DWORD *)&v5->Data4[4] != *(_DWORD *)(a1 + 332) )
  {
    return 0;
  }
  v7 = *(_BYTE *)(a1 + 353);
  if ( v7 )
    return v7 == 1 && !std::operator!=<unsigned short>(a1 + 80, (_QWORD *)a2 + 10);
  return *((_DWORD *)a2 + 84) == *(_DWORD *)(a1 + 336) && *((_DWORD *)a2 + 85) == *(_DWORD *)(a1 + 340);
}
