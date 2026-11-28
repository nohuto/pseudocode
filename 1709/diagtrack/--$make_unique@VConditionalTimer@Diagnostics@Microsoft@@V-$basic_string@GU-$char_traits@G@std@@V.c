/*
 * XREFs of ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@X@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x180074098
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180078014 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x18006FADC (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18009BF80 (--0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ConditionalTimer,std::wstring,std::function<void (void)>,void>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  _OWORD v8[2]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v9[96]; // [rsp+48h] [rbp-60h] BYREF
  void *v10; // [rsp+B0h] [rbp+8h]

  v10 = operator new(0x98uLL);
  v6 = std::function<void (unsigned long)>::function<void (unsigned long)>((__int64)v9, a3);
  v8[0] = *(_OWORD *)a2;
  v8[1] = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *a1 = Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(v10, v8, v6);
  return a1;
}
