/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITrigger@23@@Z @ 0x180063B60
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180063C1C (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        struct ITrigger *a2)
{
  ULONG (__stdcall *Release)(ITrigger *); // rdi
  const struct _GUID *ProviderId; // rax
  const struct _GUID *v6; // rcx
  __int64 v7; // rax
  char *v8; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char lpVtbl; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2[4].lpVtbl) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v9);
    __debugbreak();
  }
  Release = a2->lpVtbl[1].Release;
  if ( (char *)Release == (char *)Microsoft::Diagnostics::CETWTrigger::GetProviderId )
    ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId((Microsoft::Diagnostics::CETWTrigger *)a2);
  else
    ProviderId = (const struct _GUID *)((__int64 (__fastcall *)(struct ITrigger *))Release)(a2);
  v6 = ProviderId;
  v7 = *(_QWORD *)&ProviderId->Data1 - *((_QWORD *)this + 8);
  if ( !v7 )
    v7 = *(_QWORD *)v6->Data4 - *((_QWORD *)this + 9);
  if ( v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v9);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(
    this,
    (unsigned __int64)a2[41].lpVtbl,
    (unsigned __int64)a2[41].lpVtbl);
  v8 = &lpVtbl;
  if ( *((_BYTE *)this + 96) >= LOBYTE(a2[42].lpVtbl) )
    v8 = (char *)this + 96;
  lpVtbl = (char)a2[42].lpVtbl;
  *((_BYTE *)this + 96) = *v8;
}
