/*
 * XREFs of ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18009BF80
 * Callers:
 *     ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@X@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x180074098 (--$make_unique@VConditionalTimer@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x18006FADC (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 52) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = -1;
  *(_DWORD *)(a1 + 64) = -1;
  *(_DWORD *)(a1 + 68) = -1;
  *(_DWORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 76) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  std::function<void (unsigned long)>::function<void (unsigned long)>(a1 + 88, a3);
  std::wstring::_Tidy_deallocate(a2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a3);
  return a1;
}
