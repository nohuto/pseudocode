/*
 * XREFs of ?SetRect@CSnapAssistViewController@@UEAAXPEAUtagRECT@@@Z @ 0x1800CF1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CSnapAssistViewController::SetRect(CSnapAssistViewController *this, tagRECT *rc)
{
  *(tagRECT *)&this->_spHost.ptr_ = *rc;
}
