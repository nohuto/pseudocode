/*
 * XREFs of ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z @ 0x1801BD480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall std::error_category::equivalent(std::error_category *this, const std::error_code *_Code, int _Errval)
{
  return this == _Code->_Mycat && _Code->_Myval == _Errval;
}
