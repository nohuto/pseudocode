/*
 * XREFs of ?LogMonitor@CEventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180032450
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CBG_JW4TriggerPersistence@@W4TriggerLatency@@_N@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CBG$$QEA_J$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@$$QEA_N@Z @ 0x1800063C4 (--$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CBG_JW4TriggerPersistence@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CEventMonitor::LogMonitor(_DWORD *a1, _QWORD *a2)
{
  void *v4; // r14
  _QWORD *Src; // rax
  __int64 v7; // rbx
  int v8; // r15d
  int v9; // r12d
  __int64 v10; // rcx
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  int v14[6]; // [rsp+68h] [rbp-18h] BYREF
  int v15; // [rsp+C0h] [rbp+40h] BYREF
  char v16; // [rsp+D0h] [rbp+50h] BYREF
  char v17; // [rsp+D8h] [rbp+58h] BYREF

  v13[1] = -2LL;
  v4 = a1 + 18;
  if ( a1[17] == a1[18] )
  {
    *a2 = 0LL;
  }
  else
  {
    LOBYTE(v15) = 0;
    v16 = 0;
    v17 = 1;
    v11 = 0x800000000000LL;
    std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[15],__int64,enum TriggerPersistence,enum TriggerLatency,bool>(
      v13,
      (__int64)a2,
      &v11,
      &v17,
      &v16,
      (char *)&v15);
    Src = a1 + 2;
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      Src = (_QWORD *)*Src;
    v11 = (__int64)L"EventName";
    v12 = 9LL;
    v7 = v13[0];
    v8 = LODWORD(v13[0]) + 272;
    v9 = LODWORD(v13[0]) + 8;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)Src + v10) );
    JsonBuilder::AddValue(LODWORD(v13[0]) + 8, (int)v14, 0, LODWORD(v13[0]) + 272, (__int64)&v11, 245, 2 * v10, Src);
    v11 = (__int64)L"MonitorSn";
    v12 = 9LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, a1 + 16);
    v11 = (__int64)L"EventSnFirst";
    v12 = 12LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, v4);
    v15 = a1[17] - 1;
    v11 = (__int64)L"EventSnLast";
    v12 = 11LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, &v15);
    v11 = (__int64)L"ConsumerCount";
    v12 = 13LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, *((void **)a1 + 5));
    v11 = (__int64)L"TriggerCount";
    v12 = 12LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, (void *)(*((_QWORD *)a1 + 5) + 4LL));
    v11 = (__int64)L"EventStoreCount";
    v12 = 15LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, (void *)(*((_QWORD *)a1 + 5) + 8LL));
    v11 = (__int64)L"UploadedCount";
    v12 = 13LL;
    JsonBuilder::AddValue(v9, (int)v14, 0, v8, (__int64)&v11, 246, 4, (void *)(*((_QWORD *)a1 + 5) + 12LL));
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v7;
  }
  return a2;
}
