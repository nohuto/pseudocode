/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800283B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x18002854C (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBEQEBEUin.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAGQEAGUinput_iterator_tag@1@@Z @ 0x180028980 (--$_Construct@PEAG@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEAGQEAGUin.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800C855C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z @ 0x1800D649C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800D65D8 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 */

char __fastcall std::string::_Grow(const void **a1, unsigned __int64 a2)
{
  if ( a2 )
  {
    if ( (unsigned __int64)a1[3] < a2 )
      std::string::_Copy(a1, a2);
    return 1;
  }
  else
  {
    a1[2] = 0LL;
    if ( (unsigned __int64)a1[3] >= 0x10 )
      a1 = (const void **)*a1;
    *(_BYTE *)a1 = 0;
    return 0;
  }
}
