/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x180048078
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x18003A074 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A074.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180048134 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int128 v7; // [rsp+28h] [rbp-40h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h]

  if ( a4[2] )
  {
    std::operator+<unsigned short>((char **)a2, L"m:", a4);
  }
  else
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, &v7);
    if ( (_QWORD)v8 )
    {
      *(_OWORD *)a2 = v7;
      *(_OWORD *)(a2 + 16) = v8;
      *(_QWORD *)&v8 = 0LL;
      *((_QWORD *)&v8 + 1) = 7LL;
      LOWORD(v7) = 0;
    }
    else
    {
      std::operator+<unsigned short>((char **)a2, L"s:", a3);
    }
    std::wstring::_Tidy_deallocate((__int64)&v7);
  }
  return a2;
}
