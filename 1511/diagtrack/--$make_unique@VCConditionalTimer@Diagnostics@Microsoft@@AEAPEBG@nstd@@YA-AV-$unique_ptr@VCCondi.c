/*
 * XREFs of ??$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@nstd@@YA?AV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAPEBG@Z @ 0x18001F3C0
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall nstd::make_unique<Microsoft::Diagnostics::CConditionalTimer,unsigned short const * &>(
        _QWORD *a1,
        void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v6; // rdx

  v4 = operator new(0x48uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    *v4 = 0LL;
    std::wstring::wstring(v4 + 1, v6);
    *((_DWORD *)v5 + 10) = -1;
    *((_DWORD *)v5 + 11) = -1;
    *((_DWORD *)v5 + 12) = -1;
    *((_DWORD *)v5 + 13) = -1;
    *((_DWORD *)v5 + 14) = -1;
    *((_DWORD *)v5 + 15) = 0;
    *((_BYTE *)v5 + 64) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return a1;
}
