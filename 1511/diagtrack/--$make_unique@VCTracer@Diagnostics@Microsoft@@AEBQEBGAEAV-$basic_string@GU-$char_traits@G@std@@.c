/*
 * XREFs of ??$make_unique@VCTracer@Diagnostics@Microsoft@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009718
 * Callers:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x1800097E4 (--0CTracer@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CTracer,unsigned short const * const &,std::wstring &>(
        __int64 *a1,
        void **a2,
        void *a3)
{
  char v6; // bl
  __int64 v7; // rdx
  void *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE v12[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE Src[32]; // [rsp+60h] [rbp-58h] BYREF

  v6 = 0;
  v8 = operator new(0x40uLL);
  if ( v8 )
  {
    std::wstring::wstring(Src, *a2);
    v6 = 1;
    v9 = std::wstring::wstring(v12, a3);
    v10 = Microsoft::Diagnostics::CTracer::CTracer(v8, Src, v9);
  }
  else
  {
    v10 = 0LL;
  }
  *a1 = v10;
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v7) = 1;
    std::wstring::_Tidy(Src, v7, 0LL);
  }
  return a1;
}
