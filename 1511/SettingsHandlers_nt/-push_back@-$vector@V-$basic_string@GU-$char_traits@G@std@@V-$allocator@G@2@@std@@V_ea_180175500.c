/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180175500
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801746F0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18011A060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180175374 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::wstring>::push_back(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v8 = (_QWORD *)a1[1];
    if ( v8 )
      std::wstring::wstring(v8, a2);
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v4 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v6 = (_QWORD *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
    v7 = (_QWORD *)a1[1];
    if ( v7 )
      std::wstring::wstring(v7, v6);
  }
  a1[1] += 32LL;
}
