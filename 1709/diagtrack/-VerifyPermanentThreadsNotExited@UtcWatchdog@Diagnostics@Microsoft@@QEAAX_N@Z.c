/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800972C4
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x180019EC0 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@GU-.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180022224 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // r14
  __int64 v7; // r8
  DWORD v8; // eax
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  bool v13[4]; // [rsp+28h] [rbp-E0h]
  unsigned int v14; // [rsp+30h] [rbp-D8h]
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[3]; // [rsp+78h] [rbp-90h] BYREF
  char v21; // [rsp+90h] [rbp-78h] BYREF
  char v22; // [rsp+A0h] [rbp-68h] BYREF
  char v23; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v24[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+D8h] [rbp-30h]
  _QWORD v26[5]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v27[8]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v28[504]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v29[16]; // [rsp+308h] [rbp+200h] BYREF

  v20[2] = -2LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *((_QWORD *)this + 27);
  while ( v4 != v5 )
  {
    if ( (int)Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*(void **)(v4 + 8), 0, 0x800705B4) >= 0 )
    {
      v6 = *(char **)v4;
      ExitCode = 0;
      v8 = GetExitCodeThread(*(HANDLE *)(v4 + 8), &ExitCode) ? 0 : GetLastError();
      LODWORD(v17) = v8;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x236u, v6);
          __debugbreak();
        }
        std::string::string(v24, v6, v7);
        v9 = v24;
        if ( v25 >= 0x10 )
          v9 = (_QWORD *)v24[0];
        v10 = v24;
        if ( v25 >= 0x10 )
          v10 = (_QWORD *)v24[0];
        std::wstring::wstring((__int64)v26, (__int64)v10, (__int64)v9 + v24[2], (__int64)&v15);
        LOBYTE(v14) = 0;
        v13[0] = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v27,
          L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0",
          0x400000000000LL,
          0LL,
          *(_DWORD *)v13,
          v14);
        v11 = v26;
        if ( v26[3] >= 8uLL )
          v11 = (_QWORD *)v26[0];
        v18[0] = L"ThreadName";
        v18[1] = 10LL;
        v12 = -1LL;
        do
          ++v12;
        while ( *((_WORD *)v11 + v12) );
        JsonBuilder::AddValue(
          (unsigned int)v28,
          (unsigned int)&v21,
          0,
          (unsigned int)v29,
          (__int64)v18,
          245,
          2 * v12,
          (__int64)v11);
        v19[0] = L"ThreadExitCode";
        v19[1] = 14LL;
        JsonBuilder::AddValue(
          (unsigned int)v28,
          (unsigned int)&v22,
          0,
          (unsigned int)v29,
          (__int64)v19,
          246,
          4,
          (__int64)&ExitCode);
        v20[0] = L"LastError";
        v20[1] = 9LL;
        JsonBuilder::AddValue(
          (unsigned int)v28,
          (unsigned int)&v23,
          0,
          (unsigned int)v29,
          (__int64)v20,
          246,
          4,
          (__int64)&v17);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
          1);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::string::_Tidy_deallocate((__int64)v24);
      }
    }
    v4 += 16LL;
  }
}
