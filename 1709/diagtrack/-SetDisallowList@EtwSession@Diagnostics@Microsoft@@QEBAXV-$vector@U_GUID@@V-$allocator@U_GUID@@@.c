/*
 * XREFs of ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180127890 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FC90 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801354D8 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18018919C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EtwSession::SetDisallowList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  ULONG v6; // eax
  unsigned __int64 v7; // r9
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  unsigned int v11; // ebx
  bool v12; // sf
  char v14[4]; // [rsp+38h] [rbp-39h] BYREF
  int v15; // [rsp+3Ch] [rbp-35h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v18[16]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+90h] [rbp+1Fh]
  int v21; // [rsp+94h] [rbp+23h]
  int *v22; // [rsp+98h] [rbp+27h]
  int v23; // [rsp+A0h] [rbp+2Fh]
  int v24; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v16[1] = -2LL;
  v16[2] = a2;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      463LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(a2, v14);
  v6 = TraceSetInformation(
         *(_QWORD *)(a1 + 32),
         TraceSetDisallowList,
         *(PVOID *)a2,
         (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
  v7 = v6;
  v15 = v6;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v8 = (const WCHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v8 = *(const WCHAR **)a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v8);
    v16[0] = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
    v19 = v16;
    v20 = 8;
    v21 = 0;
    v22 = &v15;
    v23 = 4;
    v24 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA551, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)v17);
    v7 = (unsigned int)v15;
  }
  if ( (_DWORD)v7 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x1E3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v7);
    v11 = v15;
    v12 = v15 < 0;
    if ( v15 > 0 )
    {
      v11 = (unsigned __int16)v15 | 0x80070000;
      v12 = 1;
    }
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(a1 + 40, v11);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v11);
    }
  }
  return std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(a2);
}
