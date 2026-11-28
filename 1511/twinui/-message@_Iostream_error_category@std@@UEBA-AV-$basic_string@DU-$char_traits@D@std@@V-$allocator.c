/*
 * XREFs of ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18022CC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022C540 @ 0x18022C540 (sub_18022C540.c)
 *     sub_18022CBD0 @ 0x18022CBD0 (sub_18022CBD0.c)
 */

__int64 __fastcall std::_Iostream_error_category::message(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 1 )
    sub_18022C540(a2);
  else
    sub_18022CBD0(a1, a2, a3);
  return a2;
}
