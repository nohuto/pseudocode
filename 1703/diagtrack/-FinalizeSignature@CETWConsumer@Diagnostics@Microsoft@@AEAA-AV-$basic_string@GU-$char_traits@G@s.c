/*
 * XREFs of ?FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCEventSignatureBuilder@23@AEBVCETWTriggerInst@23@K@Z @ 0x1801552DC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154358 (-AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddUInt64@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18015442C (-AddUInt64@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddWString@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801544E0 (-AddWString@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 *     ?GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015554C (-GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::FinalizeSignature(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::CEventSignatureBuilder *a3,
        __int64 a4,
        u_long a5)
{
  _QWORD *FullyQualifiedName; // rax
  _QWORD *v9; // r14
  _WORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  char v13; // di
  _WORD *v14; // rbx
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rax
  const wchar_t *v19; // rbx
  const struct _GUID *v20; // rax
  _QWORD v22[4]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v23[4]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp-88h] BYREF
  const void *Src[4]; // [rsp+90h] [rbp-68h] BYREF

  FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a4);
  v9 = FullyQualifiedName;
  if ( FullyQualifiedName[3] < 8uLL )
    v10 = FullyQualifiedName;
  else
    v10 = (_WORD *)*FullyQualifiedName;
  v11 = FullyQualifiedName[2];
  v12 = -1LL;
  v13 = 1;
  if ( v11 )
  {
    v14 = &v10[v11 - 1];
LABEL_6:
    v15 = 1LL;
    v16 = L".";
    while ( *v16 != *v14 )
    {
      ++v16;
      if ( !--v15 )
      {
        if ( v14 == v10 )
          goto LABEL_12;
        --v14;
        goto LABEL_6;
      }
    }
    v17 = v14 - v10;
  }
  else
  {
LABEL_12:
    v17 = -1LL;
  }
  if ( v17 == v11 - 1 )
  {
    v18 = std::wstring::wstring(Src, L"IllegalPeriodEventNameEnding");
  }
  else
  {
    v18 = std::wstring::substr(v9, v22, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v13 = 2;
  }
  std::wstring::wstring(v24, v18);
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::wstring::_Tidy_deallocate_only((__int64)v22);
  }
  if ( (v13 & 1) != 0 )
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::substr(v9, v23, 0LL, v17);
  v19 = (const wchar_t *)&pwsz;
  if ( *(_BYTE *)(a4 + 529) )
  {
    if ( *(_BYTE *)(a4 + 529) == 1 )
      v19 = L"TraceLogging";
  }
  else
  {
    v19 = L"Manifested";
  }
  Microsoft::Diagnostics::CEventSignatureBuilder::AddGuid(a3, (const struct _GUID *)(a4 + 128));
  Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt64((const void **)a3, *(_QWORD *)(a4 + 520));
  do
    ++v12;
  while ( v19[v12] );
  v22[0] = v19;
  v22[1] = v12;
  Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(a3, (__int64)v22);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddWString(a3);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddWString(a3);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddWString(a3);
  v20 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 160LL))(a4);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddGuid(a3, v20);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(a3, a5);
  Microsoft::Diagnostics::CEventSignatureBuilder::GetSignature(a3, a2);
  std::wstring::_Tidy_deallocate_only((__int64)v23);
  std::wstring::_Tidy_deallocate_only((__int64)v24);
  return a2;
}
