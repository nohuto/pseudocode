/*
 * XREFs of ?default_error_condition@_System_error_category@std@@UEBA?AVerror_condition@2@H@Z @ 0x1801BD410
 * Callers:
 *     <none>
 * Callees:
 *     ?_Syserror_map@std@@YAPEBDH@Z @ 0x1800FF478 (-_Syserror_map@std@@YAPEBDH@Z.c)
 */

std::error_condition *__fastcall std::_System_error_category::default_error_condition(
        std::_System_error_category *this,
        std::error_condition *result,
        int _Errval)
{
  bool v5; // zf
  std::_System_error_category *v6; // rax

  v5 = std::_Syserror_map(_Errval) == 0LL;
  result->_Myval = _Errval;
  v6 = (std::_System_error_category *)&std::_Error_objects<int>::_Generic_object;
  if ( v5 )
    v6 = &std::_Error_objects<int>::_System_object;
  result->_Mycat = v6;
  return result;
}
