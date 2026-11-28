/*
 * XREFs of ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x18011DBA4 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@GU-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::CUtcWatchdog *this,
        char a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  DWORD LastError; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  void **Src; // rcx
  __int64 v10; // rax
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v15[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16[3]; // [rsp+80h] [rbp-88h] BYREF
  int v17; // [rsp+98h] [rbp-70h] BYREF
  int v18; // [rsp+A8h] [rbp-60h] BYREF
  int v19; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v20[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+E0h] [rbp-28h]
  void *v22[4]; // [rsp+E8h] [rbp-20h] BYREF
  void **v23; // [rsp+108h] [rbp+0h] BYREF
  int v24[66]; // [rsp+110h] [rbp+8h] BYREF
  int v25[28]; // [rsp+218h] [rbp+110h] BYREF
  void *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v16[2] = -2LL;
  v4 = (__int64 *)*((_QWORD *)this + 4);
  v5 = (__int64 *)*((_QWORD *)this + 5);
  while ( v4 != v5 )
  {
    if ( !WaitForSingleObject((HANDLE)v4[1], 0) )
    {
      v13 = *v4;
      ExitCode = 0;
      if ( GetExitCodeThread((HANDLE)v4[1], &ExitCode) )
        LastError = 0;
      else
        LastError = GetLastError();
      LODWORD(v12) = LastError;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x236u, 0LL, retaddr);
        }
        else
        {
          std::string::string(v20, v13);
          v7 = v20;
          if ( v21 >= 0x10 )
            v7 = (_QWORD *)v20[0];
          v8 = v20;
          if ( v21 >= 0x10 )
            v8 = (_QWORD *)v20[0];
          std::wstring::wstring(v22, v8, (char *)v7 + v20[2]);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v23,
            L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v23 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          Src = v22;
          if ( v22[3] >= (void *)8 )
            Src = (void **)v22[0];
          v14[0] = (__int64)L"ThreadName";
          v14[1] = 10LL;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)Src + v10) );
          JsonBuilder::AddValue((int)v24, (int)&v17, 0, (int)v25, (__int64)v14, 245, 2 * v10, Src);
          v15[0] = (__int64)L"ThreadExitCode";
          v15[1] = 14LL;
          JsonBuilder::AddValue((int)v24, (int)&v18, 0, (int)v25, (__int64)v15, 246, 4, &ExitCode);
          v16[0] = (__int64)L"LastError";
          v16[1] = 9LL;
          JsonBuilder::AddValue((int)v24, (int)&v19, 0, (int)v25, (__int64)v16, 246, 4, &v12);
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v23,
            1);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v23);
          std::wstring::_Tidy_deallocate_only(v22);
          std::string::_Tidy_deallocate_only(v20);
        }
      }
      return;
    }
    v4 += 2;
  }
}
