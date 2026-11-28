/*
 * XREFs of ?get_HostRawElementProvider@BadgeWindowAccessibility@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18025E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::get_HostRawElementProvider(
        BadgeWindowAccessibility *this,
        IRawElementProviderSimple **retVal)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v2 = UiaHostProviderFromHwnd(this->m_window, retVal);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x68u, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v2);
  return v3;
}
