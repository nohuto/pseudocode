/*
 * XREFs of ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x180032424
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007CFE4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 */

_QWORD *__fastcall std::make_pair<std::wstring const &,int>(_QWORD *a1, _QWORD *Src, _DWORD *a3)
{
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rdi
  void *v7; // rcx
  _QWORD *v8; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v3 = Src;
  v4 = Src[2];
  if ( a1 == Src )
  {
    std::wstring::erase(a1, v4);
    std::wstring::erase(a1, 0LL, 0LL);
  }
  else if ( std::wstring::_Grow((__int64)a1, v4, 0) )
  {
    if ( v3[3] >= 8uLL )
      v3 = (_QWORD *)*v3;
    if ( a1[3] >= 8uLL )
      v7 = (void *)*a1;
    else
      v7 = a1;
    if ( v4 )
      memcpy_0(v7, v3, 2 * v4);
    a1[2] = v4;
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    *((_WORD *)v8 + v4) = 0;
  }
  *((_DWORD *)a1 + 8) = *a3;
  return a1;
}
