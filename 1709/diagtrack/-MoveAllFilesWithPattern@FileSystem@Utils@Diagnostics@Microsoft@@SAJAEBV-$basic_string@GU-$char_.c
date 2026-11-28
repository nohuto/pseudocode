/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x18010FB24
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const void **v4; // rcx
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-C0h]
  __int128 v10; // [rsp+38h] [rbp-B0h]
  __int64 v11; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall **v12)(); // [rsp+58h] [rbp-90h] BYREF
  __int128 v13; // [rsp+60h] [rbp-88h]
  __int128 v14; // [rsp+70h] [rbp-78h]
  __int64 (__fastcall ***v15)(); // [rsp+90h] [rbp-58h]
  const void *v16[4]; // [rsp+98h] [rbp-50h] BYREF
  WCHAR v17[16]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v11 = -2LL;
  try
  {
    std::wstring::wstring((__int64)v17);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v17, 0LL);
    std::wstring::wstring((__int64)v16);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v16, 0LL);
    v4 = v16;
    if ( v16[3] >= (const void *)8 )
      v4 = (const void **)v16[0];
    if ( *((_WORD *)v4 + (__int64)v16[2] - 1) != 92 )
      std::wstring::push_back(v16, 92LL);
    v8 = 0;
    *(_QWORD *)&v9 = v16;
    *((_QWORD *)&v9 + 1) = &v8;
    *(_QWORD *)&v10 = v17;
    *((_QWORD *)&v10 + 1) = a3;
    v12 = off_1801B40C8;
    v13 = v9;
    v14 = v10;
    v15 = &v12;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v17, a3, (__int64)&v12);
    v5 = v8;
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v17);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x144,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v6);
  }
  return result;
}
