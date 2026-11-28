/*
 * XREFs of ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z @ 0x1801BD4A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int _Errval,
        const std::error_condition *_Cond)
{
  std::error_condition *v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = this->default_error_condition(this, v6, _Errval);
  return v4->_Mycat == _Cond->_Mycat && v4->_Myval == _Cond->_Myval;
}
