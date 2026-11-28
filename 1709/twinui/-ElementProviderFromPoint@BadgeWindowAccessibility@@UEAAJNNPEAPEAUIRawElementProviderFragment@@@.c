/*
 * XREFs of ?ElementProviderFromPoint@BadgeWindowAccessibility@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x180240D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BadgeWindowAccessibility::ElementProviderFromPoint(
        BadgeWindowAccessibility *this,
        long double __formal,
        long double a3,
        IRawElementProviderFragment **retVal)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v4 = (*(__int64 (__fastcall **)(unsigned __int64 *, GUID *, IRawElementProviderFragment **))this[-1].m_personalAccessibleText._cchStringData)(
         &this[-1].m_personalAccessibleText._cchStringData,
         &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
         retVal);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x9Eu, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v4);
  return v5;
}
