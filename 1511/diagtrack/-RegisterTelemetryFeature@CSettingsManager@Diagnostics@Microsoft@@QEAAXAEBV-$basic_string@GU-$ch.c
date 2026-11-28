/*
 * XREFs of ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C59C4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800C42E4 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$_List_buy@U.c)
 *     ??$_Insert@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@@Z @ 0x1800C44A8 (--$_Insert@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5CBC (-TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Incsize@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAX_K@Z @ 0x1800C64B0 (-_Incsize@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(
        _RTL_CRITICAL_SECTION *this,
        unsigned __int16 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rcx
  _QWORD *v7; // r15
  _BYTE *v8; // rax
  char v9; // si
  wil *v10; // rcx
  int v11; // eax
  unsigned int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  _BYTE v15[24]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  try
  {
    GetSystemTimeAsFileTime((LPFILETIME)&v17);
    v4 = v17;
    v13 = this + 5;
    EnterCriticalSection(this + 5);
    v14 = 1;
    v5 = *(_QWORD *)this[1].OwningThread;
    v7 = std::_List_buy<std::pair<std::wstring const,unsigned __int64>>::_Buynode<std::wstring const &,unsigned __int64 &>(
           v6,
           (_QWORD *)v5,
           *(_QWORD **)(v5 + 8),
           a2,
           &v17);
    std::list<std::pair<std::wstring const,unsigned __int64>>::_Incsize(&this[1].OwningThread);
    *(_QWORD *)(v5 + 8) = v7;
    *(_QWORD *)v7[1] = v7;
    v8 = (_BYTE *)std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Insert<std::pair<std::wstring const,unsigned __int64> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>(
                    &this[1].OwningThread,
                    (__int64)v15,
                    (unsigned __int8 *)(*(_QWORD *)this[1].OwningThread + 16LL),
                    *(_QWORD ***)this[1].OwningThread);
    v9 = v8[8];
    if ( !v9 )
      *(_QWORD *)(*(_QWORD *)v8 + 48LL) = v4;
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
    if ( v9 )
    {
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(unsigned __int16 **)a2;
      v11 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
              L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
              (const WCHAR *)a2,
              v4);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4B5,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::CSettingsManager::TriggerNormalSettingsDownload((Microsoft::Diagnostics::CSettingsManager *)this);
    }
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4BE,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v12);
  }
}
