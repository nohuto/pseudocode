/*
 * XREFs of ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_K@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG$$QEA_K@Z @ 0x1800AFE18
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<std::wstring,unsigned short const *,unsigned __int64>(
        _QWORD *a1,
        const void **a2,
        __int64 a3)
{
  _DWORD *v6; // rsi
  __int64 v7; // rax
  unsigned __int64 *v8; // rax

  v6 = operator new(0x30uLL);
  v7 = std::forward<unsigned __int64>(a3);
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj<std::wstring>::`vftable';
  if ( v6 != (_DWORD *)-16LL )
  {
    v8 = (unsigned __int64 *)std::forward<unsigned __int64>(v7);
    std::wstring::wstring((__int64)(v6 + 4), *a2, *v8);
  }
  a1[1] = v6;
  *a1 = v6 + 4;
  return a1;
}
