/*
 * XREFs of ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801BDA10
 * Callers:
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801BDA50 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Syserror_map@std@@YAPEBDH@Z @ 0x1800FF478 (-_Syserror_map@std@@YAPEBDH@Z.c)
 */

std::string *__fastcall std::_Generic_error_category::message(
        std::_Generic_error_category *this,
        std::string *result,
        int _Errcode)
{
  const char *v4; // rax
  char *v5; // rdx

  v4 = std::_Syserror_map(_Errcode);
  v5 = "unknown error";
  if ( v4 )
    v5 = (char *)v4;
  std::string::string(result, v5);
  return result;
}
