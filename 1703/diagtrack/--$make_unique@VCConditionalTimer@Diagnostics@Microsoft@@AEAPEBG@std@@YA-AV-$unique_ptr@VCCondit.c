/*
 * XREFs of ??$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAPEBG@Z @ 0x18000D160
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18000C4BC (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CConditionalTimer,unsigned short const * &>(
        _QWORD *a1,
        void **a2)
{
  void *v4; // rdx
  char *v6; // [rsp+40h] [rbp+8h]

  v6 = (char *)operator new(0x58uLL);
  v4 = *a2;
  *(_QWORD *)v6 = 0LL;
  std::wstring::wstring(v6 + 8, v4);
  *((_DWORD *)v6 + 10) = -1;
  *((_DWORD *)v6 + 11) = -1;
  *((_DWORD *)v6 + 12) = -1;
  *((_DWORD *)v6 + 13) = -1;
  *((_DWORD *)v6 + 14) = -1;
  *((_DWORD *)v6 + 15) = -1;
  *((_DWORD *)v6 + 16) = -1;
  *(_QWORD *)(v6 + 68) = 0xFFFFFFFFLL;
  v6[76] = 0;
  *((_QWORD *)v6 + 10) = 0LL;
  *a1 = v6;
  return a1;
}
