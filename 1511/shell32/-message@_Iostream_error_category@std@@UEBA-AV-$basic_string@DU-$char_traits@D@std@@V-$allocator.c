/*
 * XREFs of ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180173D40
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180173A24 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180173CD0 (-message@_Generic_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

__int64 __fastcall std::_Iostream_error_category::message(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 1 )
  {
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)a2 = 0;
    std::string::assign((void **)a2, "iostream stream error", 0x15uLL);
  }
  else
  {
    std::_Generic_error_category::message(a1, a2, a3);
  }
  return a2;
}
