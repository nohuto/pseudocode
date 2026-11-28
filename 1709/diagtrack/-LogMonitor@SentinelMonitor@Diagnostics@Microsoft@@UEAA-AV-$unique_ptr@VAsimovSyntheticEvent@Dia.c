/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180173F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CBG_JW4TriggerPersistence@@W4TriggerLatency@@_NX@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0BC@$$CBG$$QEA_J$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@$$QEA_N@Z @ 0x180173AFC (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CBG_JW4TriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // r15
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 *v8; // r13
  __int64 v9; // rcx
  const wchar_t *v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+B0h] [rbp+40h] BYREF
  char v16; // [rsp+C0h] [rbp+50h] BYREF
  char v17; // [rsp+C8h] [rbp+58h] BYREF

  v13[1] = -2LL;
  v4 = (__int64)(a1 + 22);
  if ( a1[22] == a1[21] )
  {
    *a2 = 0LL;
  }
  else
  {
    LOBYTE(v15) = 0;
    v16 = 0;
    v17 = 1;
    v11 = (const wchar_t *)0x800000000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const (&)[18],__int64,enum TriggerPersistence,enum TriggerLatency,bool,void>(
      v13,
      (__int64)a2,
      (__int64 *)&v11,
      &v17,
      &v16,
      (char *)&v15);
    v5 = a1 + 2;
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v11 = L"EventName";
    v12 = 9LL;
    v6 = v13[0];
    v7 = v13[0] + 512;
    v8 = (__int64 *)(v13[0] + 8);
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v5 + v9) );
    JsonBuilder::AddValue((__int64 *)(v13[0] + 8), &v14, 0, v13[0] + 512, (__int64)&v11, 245, 2 * v9, (__int64)v5);
    v11 = L"MonitorSn";
    v12 = 9LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, (__int64)(a1 + 16));
    v11 = L"EventSnFirst";
    v12 = 12LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, (__int64)(a1 + 18));
    v15 = a1[17] - 1;
    v11 = L"EventSnLast";
    v12 = 11LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, (__int64)&v15);
    v11 = L"SentinelSnFirst";
    v12 = 15LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, v4);
    v15 = a1[21] - 1;
    v11 = L"SentinelSnLast";
    v12 = 14LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, (__int64)&v15);
    v11 = L"ConsumerCount";
    v12 = 13LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, *((_QWORD *)a1 + 5));
    v11 = L"TriggerCount";
    v12 = 12LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, *((_QWORD *)a1 + 5) + 4LL);
    v11 = L"EventStoreCount";
    v12 = 15LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, *((_QWORD *)a1 + 5) + 8LL);
    v11 = L"UploadedCount";
    v12 = 13LL;
    JsonBuilder::AddValue(v8, &v14, 0, v7, (__int64)&v11, 246, 4, *((_QWORD *)a1 + 5) + 12LL);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v6;
  }
  return a2;
}
