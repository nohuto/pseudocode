/*
 * XREFs of ?GetGroupName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801295D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     atexit @ 0x180005F98 (atexit.c)
 *     _Init_thread_footer @ 0x180007658 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800076B8 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupName(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 *v3; // rbx

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1802711BC > *(_DWORD *)(v2 + 12) )
  {
    Init_thread_header(&dword_1802711BC);
    if ( dword_1802711BC == -1 )
    {
      std::wstring::wstring((char *)qword_18026EE60, L"MicrosoftTelemetry");
      atexit(Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupName_::_2_::_dynamic_atexit_destructor_for__msTelemetryGroup__);
      Init_thread_footer(&dword_1802711BC);
    }
  }
  v3 = qword_18026EE80;
  if ( dword_1802711C0 > *(_DWORD *)(v2 + 12) )
  {
    Init_thread_header(&dword_1802711C0);
    if ( dword_1802711C0 == -1 )
    {
      std::wstring::wstring((char *)qword_18026EE80, L"MSPG");
      atexit(Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupName_::_2_::_dynamic_atexit_destructor_for__msPartnerGroup__);
      Init_thread_footer(&dword_1802711C0);
    }
  }
  if ( !*(_BYTE *)(a1 + 504) )
    return qword_18026EE60;
  return v3;
}
