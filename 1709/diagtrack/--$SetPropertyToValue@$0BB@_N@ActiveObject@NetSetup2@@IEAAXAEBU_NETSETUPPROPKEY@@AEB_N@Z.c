/*
 * XREFs of ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180111310
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002ADE8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAXAEBU_NETSETUPPROPERTY@@@Z @ 0x180179A78 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 */

__int64 __fastcall NetSetup2::ActiveObject::SetPropertyToValue<17,bool>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int128 v8; // [rsp+30h] [rbp-9h] BYREF
  int v9; // [rsp+40h] [rbp+7h]
  __int64 v10; // [rsp+44h] [rbp+Bh]
  int v11; // [rsp+4Ch] [rbp+13h]
  int v12[4]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+74h] [rbp+3Bh]
  __int64 v16; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v9 = 14;
  v10 = 0LL;
  v11 = 0;
  *(_OWORD *)v12 = NETSETUPPKEY_Bind_DefaultDisabled;
  v3 = *(_QWORD *)(a1 + 8);
  v14 = 17;
  v16 = a3;
  v15 = 1;
  v13 = 0xEu;
  if ( v3 )
    return std::vector<NetSetup2::Property>::emplace_back<_NETSETUPPROPERTY const &>(v3, v12);
  v5 = *(_QWORD **)a1;
  v6 = *(unsigned int *)(a1 + 16);
  v8 = *(_OWORD *)(a1 + 20);
  result = NetSetupSetObjectProperties(*v5, v6, &v8);
  if ( (int)result < 0 )
  {
    v7 = wil::verify_hresult<long>(result);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4F0,
      (__int64)"internal\\onecorenet\\inc\\netsetupcxx.cpp",
      (const char *)v7);
    JUMPOUT(0x1801113D2LL);
  }
  return result;
}
