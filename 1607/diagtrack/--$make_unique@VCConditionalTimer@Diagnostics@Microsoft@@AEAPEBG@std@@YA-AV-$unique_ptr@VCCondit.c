/*
 * XREFs of ??$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAPEBG@Z @ 0x180016308
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180016EC8 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CConditionalTimer,unsigned short const * &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  _DWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x48uLL);
  v4 = *a2;
  *(_QWORD *)v6 = 0LL;
  std::wstring::wstring(v6 + 2, v4);
  v6[10] = -1;
  v6[11] = -1;
  v6[12] = -1;
  v6[13] = -1;
  v6[14] = -1;
  v6[15] = -1;
  v6[16] = 0;
  *((_BYTE *)v6 + 68) = 0;
  *a1 = v6;
  return a1;
}
